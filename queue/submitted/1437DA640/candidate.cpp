// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall OpenThread(int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) int __stdcall SuspendThread(void*);
extern "C" __declspec(dllimport) int __stdcall GetThreadContext(void*, void*);
struct Object_14033A630;
struct Object_1437DA640;
struct Object_1437DA640_1;
struct Object_1437DA640_2;
struct Object_1437DA640_3;
struct Object_1437DA640_4;
struct Object_1437DA640_5;
struct Object_1437DA640_6;
struct Object_1437DA640_7;
struct Object_1437DA640
{
    void* _unk0x00[2];
};
struct Object_1437DA640_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1437DA640_2
{
    void* _unk0x00[3];
};
struct Object_1437DA640_3
{
    void* _unk0x00[2];
};
struct Object_1437DA640_4
{
    void* _unk0x00[2];
};
struct Object_1437DA640_5
{
    void* _unk0x00[4];
};
struct Object_1437DA640_6
{
    void* _unk0x00[3];
};
struct Object_1437DA640_7
{
    void* _unk0x00[6];
    int n30;                            // 0x30
    int _unk0x34;
    void* _unk0x38[147];
};

struct Class_1434F20F0_0
{
    ~Class_1434F20F0_0();   // 0x0000000143790650
    void* _unk0x00[1];
};
void* sub_0000000140338940(void*, void*);   // 0x0000000140338940
void sub_000000014033A630(Object_14033A630*);   // 0x000000014033A630
bool bcIsFileOpen(void*);   // 0x00000001437913F0
void sub_00000001437D9920(void*, void*);   // 0x00000001437D9920
void* sub_00000001437D9EA0(void*, void*, void*, void*);   // 0x00000001437D9EA0
void sub_00000001437DA160(void*, void*, int);   // 0x00000001437DA160
void sub_00000001437DBC30(void*, void*);   // 0x00000001437DBC30
void sub_00000001437DBC70(void*, void*);   // 0x00000001437DBC70
void sub_00000001437DBCB0(void*, void*);   // 0x00000001437DBCB0
void* sub_00000001437DBD20(void*, void*, void*);   // 0x00000001437DBD20
void* sub_00000001437DBD60(void*, void*, void*, void*);   // 0x00000001437DBD60
void* sub_00000001437DBDC0(void*, void*);   // 0x00000001437DBDC0
void sub_00000001437DBF30(void*);   // 0x00000001437DBF30
void sub_00000001437DBF70(void*);   // 0x00000001437DBF70
void sub_00000001437DBFB0(void*);   // 0x00000001437DBFB0
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
void sub_00000001437E7690();   // 0x00000001437E7690
void sub_00000001437E76B0();   // 0x00000001437E76B0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001437DA640
void sub_00000001437DA640(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
#line 1462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SErr.cpp"
    D2_ASSERT_TEXT(pArg2 < (void*)64, "numthreads < MAX_REGISTERED_THREADS");
    if (!pArg2)
    {
        return;
    }
    void* pLocal1;
    sub_00000001437D9EA0(&pLocal1, pArg4, pArg3, 0);
    if (!bcIsFileOpen(&pLocal1))
    {
        ((Class_1434F20F0_0*)(&pLocal1))->Class_1434F20F0_0::~Class_1434F20F0_0();
        return;
    }
    void* pLocal3;
    Object_1437DA640 tLocal2;
    sub_00000001437DBCB0(&tLocal2, sub_00000001437DBDC0(&pLocal3, &pLocal1));
    unsigned long long nLocal4 = 0;
    long long aLocal5[64];
    for (; (void*)nLocal4 < pArg2; ++nLocal4)
    {
        aLocal5[nLocal4] = (long long)OpenThread(74, 0, ((Object_1437DA640_1*)pArg1)[nLocal4].n00);
    }
    Object_1437DA640_2 tLocal6;
    Object_1437DA640_3 tLocal7;
    sub_00000001437DBC30(&tLocal6, sub_00000001437DBD20(&tLocal7, &pArg2, aLocal5));
    sub_00000001437E7690();
    Object_1437DA640_4 tLocal8;
    sub_0000000140338940(&tLocal8, (void*)sub_00000001437E76B0);
    int nLocal9 = GetCurrentThreadId();
    int nLocal10 = 0;
    unsigned long long nLocal11 = 0xFFFFFFFFFFFFFFFFULL;
    unsigned long long nLocal12 = 0;
    unsigned char aLocal13[64];
    for (; (void*)nLocal12 < pArg2; ++nLocal12)
    {
        if (((Object_1437DA640_1*)pArg1)[nLocal12].n00 == nLocal9)
        {
            aLocal13[nLocal12] = 0;
            nLocal11 = nLocal12;
            ++nLocal10;
            continue;
        }
        aLocal13[nLocal12] = SuspendThread((void*)aLocal5[nLocal12]) != -1 ? 1 : 0;
        if (aLocal13[nLocal12])
        {
            ++nLocal10;
        }
    }
    Object_1437DA640_5 tLocal14;
    Object_1437DA640_6 tLocal15;
    sub_00000001437DBC70(&tLocal14, sub_00000001437DBD60(&tLocal15, &pArg2, aLocal13, aLocal5));
    char aLocal16[256];
    SStrPrintf((char*)aLocal16, 256, "==============================================================================\n\nLogging %d threads\n\n", nLocal10);
    sub_00000001437D9920(&pLocal1, aLocal16);
    nLocal10 = 0;
    if (nLocal11 != -1)
    {
        ++nLocal10;
        SStrPrintf((char*)aLocal16, 256, "==============================================================================\n==============================================================================\n\nLogging thread %d of %d (the current thread), thread id = 0x%08X\n\n", nLocal10, pArg2, ((Object_1437DA640_1*)pArg1)[nLocal11].n00);
        sub_00000001437D9920(&pLocal1, aLocal16);
        sub_00000001437DA160(&pLocal1, 0, 0x20A0000);
    }
    unsigned long long nLocal17 = 0;
    for (; (void*)nLocal17 < pArg2; ++nLocal17)
    {
        if (!aLocal13[nLocal17])
        {
            continue;
        }
        ++nLocal10;
        SStrPrintf((char*)aLocal16, 256, "==============================================================================\n==============================================================================\n\nLogging thread %d of %d, thread id = 0x%08X\n\n", nLocal10, pArg2, ((Object_1437DA640_1*)pArg1)[nLocal17].n00);
        sub_00000001437D9920(&pLocal1, aLocal16);
        Object_1437DA640_7 tLocal18;
        memset(&tLocal18, 0, 0x4D0);
        tLocal18.n30 = 0x10000B;
        if (GetThreadContext((void*)aLocal5[nLocal17], &tLocal18))
        {
            sub_00000001437DA160(&pLocal1, &tLocal18, 0x20A0000);
        }
    }
    sub_00000001437DBF70(&tLocal14);
    sub_000000014033A630((Object_14033A630*)(&tLocal8));
    sub_00000001437DBF30(&tLocal6);
    sub_00000001437DBFB0(&tLocal2);
    ((Class_1434F20F0_0*)(&pLocal1))->Class_1434F20F0_0::~Class_1434F20F0_0();
}
