// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_000000014B89C6D8;   // 0x000000014B89C6D8
extern char g_000000014B89C6E0[];   // 0x000000014B89C6E0
// iblis: differs only its bytes are used here
extern char g_000000014B89C6E8[];   // 0x000000014B89C6E8
// iblis: differs only its bytes are used here
extern void* g_000000014B89C6F0;   // 0x000000014B89C6F0
extern void* g_000000014B89C6F8;   // 0x000000014B89C6F8

// 0x000000014534BB40
bool sub_000000014534BB40()
{
    *(long long*)g_000000014B89C6E0 = 0;
    *(long long*)g_000000014B89C6E8 = 0;
    g_000000014B89C6F0 = 0;
    g_000000014B89C6D8 = -1;
    g_000000014B89C6F8 = 0;
    return true;
}
