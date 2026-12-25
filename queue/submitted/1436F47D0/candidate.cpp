// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetCursorPos(void*);
extern "C" __declspec(dllimport) void __stdcall ScreenToClient(void*, void*);
struct Object_1436F47D0;
struct Object_1436F47D0_1;
struct Object_1436F47D0_2;
struct Object_1436F47D0
{
    void* p00;                          // 0x00
};
struct Object_1436F47D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1436F47D0_2
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149AE62F8;   // 0x0000000149AE62F8
extern void* g_000000014B085C40;   // 0x000000014B085C40
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x00000001436F47D0
int sub_00000001436F47D0(void* pArg1, int nArg2, unsigned int nArg3, int nArg4)
{
    Object_1436F47D0 tLocal1;
    if (g_0000000149AE62F8 == 1)
    {
        tLocal1.p00 = g_000000014B085C40;
    }
    else
    {
        GetCursorPos(&tLocal1);
        ScreenToClient(pArg1, &tLocal1);
    }
    sub_00000001436F0FF0(sub_00000001436FE890(pArg1), nArg4, &((Object_1436F47D0_1*)((unsigned long long)nArg3))->n00, &((Object_1436F47D0_2*)((long long)(*(int*)((char*)&tLocal1 + 0))))->n00, (void*)(long long)(*(int*)((char*)&tLocal1 + 4)), 0);
    return nArg2 == 523 || nArg2 == 524 || nArg2 == 171 || nArg2 == 172;
}
