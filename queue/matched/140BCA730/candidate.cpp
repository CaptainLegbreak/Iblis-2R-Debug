// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;

extern char g_00000001499C32B8[];   // 0x00000001499C32B8
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BCA730
long long sub_0000000140BCA730(void* pArg1)
{
    int nLocal1 = sub_0000000140491090(sub_000000014090DF90((ROOM*)pArg1), 1);
    return ((long long*)g_00000001499C32B8)[nLocal1];
}
