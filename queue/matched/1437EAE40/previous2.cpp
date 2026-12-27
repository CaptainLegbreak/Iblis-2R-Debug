// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
typedef int QsortCompare(const void*, const void*);
struct Object_1437EAE40;
struct Object_1437EAE40_1;
struct Object_1437EAE40_2;
struct Object_1437EAE40_3;
struct Object_1437EAE40_4;
struct Object_1437EAE40_5;
struct Object_1437EAE40_6;
struct Object_1437EAE40_7;
struct Object_1437EAE40_8;
struct Object_1437EAE40_9;
struct Object_1437EAE40_10;
struct Object_1437EAE40_11;
struct Object_1437EAE40_2
{
    long long _unk0x00[34];
};
struct Object_1437EAE40
{
    char _unk0x00[0x210];
    unsigned int n210;                  // 0x210
    char _unk0x214[0x4];
    Object_1437EAE40_2 a218[256];
    char _unk0x11218[0x8];
};
struct Object_1437EAE40_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[2];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int _unk0x24;
    void* _unk0x28[1];
};
struct Object_1437EAE40_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFF];
    void* p100;                         // 0x100
    int n108;                           // 0x108
};
struct Object_1437EAE40_4
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_1437EAE40_5
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1437EAE40_6
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1437EAE40_7
{
    void* p00;                          // 0x00
};
struct Object_1437EAE40_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFF];
    void* p100;                         // 0x100
    int n108;                           // 0x108
};
struct Object_1437EAE40_9
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
    char _unk0x44[0xC];
    void* p50;                          // 0x50
};
struct Object_1437EAE40_10
{
    unsigned char n00;                  // 0x00
};
struct Object_1437EAE40_11
{
    char a00[0x100];
    void* p100;                         // 0x100
    int n108;                           // 0x108
};

extern char g_000000014827739F[];   // 0x000000014827739F
void* sub_00000001409015B0(void*, void*);   // 0x00000001409015B0
int sub_00000001416CEE80(void*);   // 0x00000001416CEE80
void* sub_0000000143702EF0(void*, int);   // 0x0000000143702EF0
void* sub_0000000143782820();   // 0x0000000143782820
void sub_00000001437E84A0(void*, void*, void*);   // 0x00000001437E84A0
int sub_00000001437E91E0(void*, void*);   // 0x00000001437E91E0
void sub_00000001437E9760(int, void*, void*, void*, void*, int);   // 0x00000001437E9760
// iblis: differs the types it is used with here
void* sub_0000000143A45001(int, int);   // 0x0000000143A45001
int sub_0000000143A451F3(void*, void*);   // 0x0000000143A451F3
int sub_0000000143A451F9(void*, void*);   // 0x0000000143A451F9
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);
void* wcstombs(void*, void*, void*);   // 0x0000000143B01000

// 0x00000001437EAE40
void sub_00000001437EAE40(int nArg1, void* pArg2, void* pArg3)
{
    ((void (*)(void*, void*))pArg2)(pArg3, g_000000014827739F);
    sub_00000001437E84A0(pArg2, pArg3, (void*)"Loaded Modules");
    Object_1437EAE40 tLocal1;
    tLocal1.n210 = 0;
    void* pLocal2 = sub_0000000143A45001(8, 0);
    if (pLocal2 != (void*)-1)
    {
        Object_1437EAE40_1 tLocal3;
        tLocal3.n00 = 568;
        if (sub_0000000143A451F3(pLocal2, &tLocal3))
        {
            do
            {
                if ((unsigned long long)tLocal1.n210 == 256)
                {
                    break;
                }
                Object_1437EAE40_3* pLocal4 = (Object_1437EAE40_3*)(&tLocal1.a218[tLocal1.n210]);
                pLocal4->p100 = tLocal3.p18;
                pLocal4->n108 = tLocal3.n20;
                sub_00000001409015B0(&pLocal4->n00, &tLocal1);
                ++tLocal1.n210;
                tLocal3.n00 = 568;
            } while (sub_0000000143A451F9(pLocal2, &tLocal3));
        }
        CloseHandle(pLocal2);
    }
    else
    {
        if (GetModuleHandleW((void*)L"ntdll.dll"))
        {
            __try
            {
                Object_1437EAE40_5* pLocal5 = (Object_1437EAE40_5*)((Object_1437EAE40_4*)sub_0000000143782820())->p60;
                Object_1437EAE40_6* pLocal6 = (Object_1437EAE40_6*)pLocal5->p18;
                Object_1437EAE40_7* pLocal7 = (Object_1437EAE40_7*)pLocal6->p20;
                for (; pLocal7 != (void*)(&pLocal6->p20); pLocal7 = (Object_1437EAE40_7*)pLocal7->p00)
                {
                    if ((unsigned long long)tLocal1.n210 == 256)
                    {
                        break;
                    }
                    Object_1437EAE40_9* pLocal8 = (Object_1437EAE40_9*)((char*)pLocal7 - 16);
                    Object_1437EAE40_8* pLocal9 = (Object_1437EAE40_8*)(&tLocal1.a218[tLocal1.n210]);
                    pLocal9->p100 = pLocal8->p30;
                    pLocal9->n108 = pLocal8->n40;
                    void* pLocal10 = (void*)(unsigned long long)(unsigned int)(sub_00000001416CEE80(&pLocal9->n00) - 1);
                    void* pLocal11 = pLocal8->p50;
                    unsigned long long nLocal12 = (unsigned long long)wcstombs(&pLocal9->n00, pLocal11, pLocal10);
                    ((Object_1437EAE40_10*)((char*)pLocal9 + nLocal12))->n00 = 0;
                    unsigned long long nLocal13 = (unsigned long long)sub_0000000143702EF0(&pLocal9->n00, 47);
                    void* pLocal14 = sub_0000000143702EF0(&pLocal9->n00, 92);
                    if (pLocal14 && (!nLocal13 || (void*)nLocal13 < pLocal14))
                    {
                        nLocal13 = (unsigned long long)pLocal14;
                    }
                    if (nLocal13)
                    {
                        ++nLocal13;
                    }
                    memcpy(&pLocal9->n00, (const void*)nLocal13, nLocal12 + 1 - (nLocal13 - (long long)pLocal9));
                    ++tLocal1.n210;
                }
            }
            __except (1)
            {
            }
        }
    }
    qsort(&tLocal1.a218[0], (unsigned long long)tLocal1.n210, 272, (QsortCompare*)sub_00000001437E91E0);
    ((void (*)(void*, void*))pArg2)(pArg3, (void*)"<BlizzardError.DebugModules:>");
    unsigned int nLocal15 = 0;
    for (; nLocal15 < tLocal1.n210; ++nLocal15)
    {
        Object_1437EAE40_11* pLocal16 = (Object_1437EAE40_11*)(&tLocal1.a218[nLocal15]);
        sub_00000001437E9760(nArg1, pArg2, pArg3, pLocal16->p100, (void*)pLocal16->a00, pLocal16->n108);
    }
    ((void (*)(void*, void*))pArg2)(pArg3, (void*)"<:BlizzardError.DebugModules>");
    if (!tLocal1.n210)
    {
        ((void (*)(void*, void*, int))pArg2)(pArg3, (void*)"****  CreateToolhelp32Snapshot couldn't enumerate modules, error: %d", GetLastError());
    }
}
