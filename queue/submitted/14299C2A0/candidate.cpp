// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149A4C898[];   // 0x0000000149A4C898
// iblis: differs only its bytes are used here
extern char g_0000000149A4C8A0[];   // 0x0000000149A4C8A0
// iblis: differs only its bytes are used here
extern void* GImAllocatorUserData_00000001434F0E60;   // 0x000000014AFB86A0

// 0x000000014299C2A0
void sub_000000014299C2A0(long long nArg1, long long nArg2, void* pArg3)
{
    *(long long*)g_0000000149A4C898 = nArg1;
    *(long long*)g_0000000149A4C8A0 = nArg2;
    GImAllocatorUserData_00000001434F0E60 = pArg3;
}
