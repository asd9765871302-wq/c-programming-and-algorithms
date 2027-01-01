"""Compile examples separately; run deterministic checks on selected programs."""
from pathlib import Path
from tempfile import TemporaryDirectory
import os, subprocess, re
root = Path(__file__).resolve().parent
tests = {
 'algorithms/hw4/q1.c': ('3\n0\n5\n10\n', [0,101,1010]),
 'algorithms/hw4/q4.c': ('3\n2\n6\n12\n', [1,2,4]),
 'algorithms/hw5/q1.c': ('4\n1 4 9 20\n3\n2 8 19\n', [1,9,20]),
 'algorithms/hw5/q4.c': ('5 2\n7 2 5 10 8\n', [18]),
 'algorithms/hw5/q5.c': ('6\n0 1 2 16 26 100\n', [0,1,1,4,5,10]),
 'algorithms/hw6/q2.c': ('zebra dog duck dove\n', 'zebra z dog dog duck du dove dov'),
 'algorithms/hw7/q1.c': ('1\n4\n5\n10\n', [1,5,7,42]),
 'algorithms/hw7/q2.c': ('1\n4 2\n1 3 5 8\n4 5 8 3\n', [15]),
 'fundamentals/date-pointer.cpp': ('1901 2 2\n',[391]),
 'fundamentals/recursive-sum.cpp': ('',[5050]),
 'fundamentals/gcd-lcm.cpp': ('12 18\n',[6,36]),
 'fundamentals/bubble-sort.cpp': ('',[5,10,22,32,45,67,73,98,99,101]),
 'fundamentals/selection-sort.cpp': ('',[5,10,22,32,45,67,73,98,99,101]),
}
files=sorted([*root.glob('algorithms/*/*.c'),*root.glob('fundamentals/*.cpp')])
assert len(files)==34
passed=0
with TemporaryDirectory() as td:
 for i,p in enumerate(files):
  key=p.relative_to(root).as_posix()
  exe=Path(td)/(str(i)+('.exe' if os.name=='nt' else ''))
  cc=['gcc','-std=c11'] if p.suffix=='.c' else ['g++','-std=c++17']
  subprocess.run([*cc,p,'-o',exe,'-lm'],check=True,timeout=20)
  if key not in tests:continue
  stdin,expected=tests[key]
  res=subprocess.run([exe],input=stdin.encode(),capture_output=True,cwd=td,check=True,timeout=5)
  out=res.stdout.decode(errors='replace')
  got=' '.join(out.split()) if isinstance(expected,str) else list(map(int,re.findall(r'-?\d+',out)))
  if 'sort.cpp' in key:got=got[:10]
  assert got==expected,(key,got,expected)
  passed+=1
assert passed==len(tests)
print(f'Compiled {len(files)} programs and checked {passed} sample runs.')
