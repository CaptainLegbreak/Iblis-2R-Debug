// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void __stdcall SetLastError(int);
struct Object_143667480;
struct Object_143667480_1;
struct Object_143667480_2;
struct Object_143667480_3;
struct Object_143667480_4;
struct Object_143667480
{
    int n00;                            // 0x00
};
struct Object_143667480_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143667480_2
{
    int n00;                            // 0x00
};
struct Object_143667480_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143667480_4
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADB518[];   // 0x0000000149ADB518
void* sub_0000000143668060(int, void*, void*);   // 0x0000000143668060
void* sub_00000001436685B0(int, void*, void*);   // 0x00000001436685B0
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
extern "C" char* strrchr(const char*, int);
extern "C" char* strncpy(char*, const char*, unsigned long long);
void* sub_0000000143AF8210(int);   // 0x0000000143AF8210
extern "C" int* _errno();
void* sub_0000000143AFFDA0();   // 0x0000000143AFFDA0

// 0x0000000143667480
void* sub_0000000143667480(int nArg1, Object_143667480_1* pArg2, void* pArg3)
{
    int nLocal1 = GetLastError();
    int nLocal2 = ((Object_143667480*)_errno())->n00;
    if (!pArg3)
    {
        return 0;
    }
    unsigned long long nLocal3 = (unsigned long long)((char*)pArg3 - 1);
    pArg2->n00 = 0;
    if (nArg1 >= 0 && nArg1 < ((Object_143667480_2*)sub_0000000143AFFDA0())->n00)
    {
        strncpy((char*)pArg2, (const char*)sub_0000000143AF8210(nArg1), nLocal3);
    }
    else
    {
        if (!sub_0000000143668060(nArg1, pArg2, (void*)nLocal3) && !sub_00000001436685B0(nArg1, pArg2, (void*)nLocal3))
        {
            sub_000000014369C770((char*)pArg2, nLocal3, (char const*)g_0000000149ADB518, nArg1, nArg1);
        }
    }
    ((Object_143667480_3*)((char*)pArg2 + nLocal3))->n00 = 0;
    Object_143667480_4* pLocal4 = (Object_143667480_4*)strrchr((const char*)pArg2, 10);
    if (pLocal4 && (long long)((char*)pLocal4 - (char*)pArg2) >= 2)
    {
        pLocal4->n00 = 0;
    }
    pLocal4 = (Object_143667480_4*)strrchr((const char*)pArg2, 13);
    if (pLocal4 && (long long)((char*)pLocal4 - (char*)pArg2) >= 1)
    {
        pLocal4->n00 = 0;
    }
    if (((Object_143667480*)_errno())->n00 != nLocal2)
    {
        ((Object_143667480*)_errno())->n00 = nLocal2;
    }
    if (nLocal1 != GetLastError())
    {
        SetLastError(nLocal1);
    }
    return pArg2;
}
