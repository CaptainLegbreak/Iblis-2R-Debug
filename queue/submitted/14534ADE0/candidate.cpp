// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B89C6E0[];   // 0x000000014B89C6E0
// iblis: differs only its bytes are used here
extern char g_000000014B89C6E8[];   // 0x000000014B89C6E8
// iblis: differs only its bytes are used here
extern void* g_000000014B89C6F0;   // 0x000000014B89C6F0
extern void* g_000000014B89C6F8;   // 0x000000014B89C6F8

// 0x000000014534ADE0
void sub_000000014534ADE0(void* pArg1, long long nArg2, long long nArg3, void* pArg4)
{
    *(long long*)g_000000014B89C6E0 = nArg2;
    *(long long*)g_000000014B89C6E8 = nArg3;
    g_000000014B89C6F0 = pArg4;
    g_000000014B89C6F8 = pArg1;
}
