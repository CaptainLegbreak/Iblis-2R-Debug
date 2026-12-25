// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void __stdcall SetLastError(int);
struct Object_143667620;
struct Object_143667620_1;
struct Object_143667620
{
    int n00;                            // 0x00
};
struct Object_143667620_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADB530[];   // 0x0000000149ADB530
void* sub_00000001436685B0(int, void*, void*);   // 0x00000001436685B0
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
extern "C" int* _errno();

// 0x0000000143667620
void* sub_0000000143667620(int nArg1, Object_143667620_1* pArg2, void* pArg3)
{
    int nLocal1 = GetLastError();
    int nLocal2 = ((Object_143667620*)_errno())->n00;
    if (!pArg3)
    {
        return 0;
    }
    pArg2->n00 = 0;
    if (!sub_00000001436685B0(nArg1, pArg2, pArg3))
    {
        sub_000000014369C770((char*)pArg2, (unsigned long long)pArg3, (char const*)g_0000000149ADB530, nArg1, nArg1);
    }
    if (((Object_143667620*)_errno())->n00 != nLocal2)
    {
        ((Object_143667620*)_errno())->n00 = nLocal2;
    }
    if (nLocal1 != GetLastError())
    {
        SetLastError(nLocal1);
    }
    return pArg2;
}
