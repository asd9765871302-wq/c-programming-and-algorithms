#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAXN 1000
#define MAXLEN 21

typedef struct TrieNode
{
    int count; // 多少单词经过这个节点
    struct TrieNode *next[26];
} TrieNode;

TrieNode *createNode()
{
    TrieNode *node = (TrieNode *)malloc(sizeof(TrieNode));
    node->count = 0;
    for (int i = 0; i < 26; i++)
        node->next[i] = NULL;
    return node;
}

void insert(TrieNode *root, const char *word)
{
    TrieNode *p = root;
    while (*word)
    {
        int idx = *word - 'a';
        if (!p->next[idx])
            p->next[idx] = createNode();
        p = p->next[idx];
        p->count++;
        word++;
    }
}

void findPrefix(TrieNode *root, const char *word, char *prefix)
{
    TrieNode *p = root;
    int i = 0;
    while (*word)
    {
        int idx = *word - 'a';
        p = p->next[idx];
        prefix[i++] = *word;
        if (p->count == 1)
            break;
        word++;
    }
    prefix[i] = '\0';
}

int main()
{
    char words[MAXN][MAXLEN];
    char prefix[MAXLEN];
    int n = 0;

    // 读取输入
    while (scanf("%s", words[n]) != EOF)
        n++;

    TrieNode *root = createNode();

    for (int i = 0; i < n; i++)
        insert(root, words[i]);

    for (int i = 0; i < n; i++)
    {
        findPrefix(root, words[i], prefix);
        printf("%s %s\n", words[i], prefix);
    }

    return 0;
}
