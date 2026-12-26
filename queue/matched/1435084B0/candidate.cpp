// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143508800;
struct Object_14352B490;
struct Object_14352CA50;
struct Object_1435084B0;
struct Object_1435084B0_1;
struct Object_1435084B0
{
    char _unk0x00[0x18];
    Object_1435084B0_1* p18;            // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned int n48;                   // 0x48
    unsigned int n4C;                   // 0x4C
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    unsigned char n70;                  // 0x70
};
struct Object_1435084B0_1
{
    void* p00;                          // 0x00
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
unsigned long long sub_0000000143508800(Object_143508800*);   // 0x0000000143508800
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void sub_00000001435094D0(void*, unsigned char, void*);   // 0x00000001435094D0
bool sub_000000014350A0E0(void*);   // 0x000000014350A0E0
void* sub_000000014352B490(Object_14352B490*, void*, void*, int, int, void*, void*, unsigned char, int);   // 0x000000014352B490
unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50

// 0x00000001435084B0
unsigned long long sub_00000001435084B0(Object_1435084B0* pArg1, void* pArg2, void* pArg3)
{
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    D2_ASSERT_TEXT(sub_000000014350A0E0((char*)pArg1 - 8), "is_open()");
    void* pLocal2 = (void*)((char*)pArg1->p60 - (char*)pArg1->p58);
    unsigned long long nLocal1 = (unsigned long long)sub_00000001435093F0(pArg3, pLocal2);
    sub_00000001405032F0(pArg1->p58, (void*)((long long)pArg1->p58 + nLocal1), pArg2);
    if ((void*)nLocal1 == pArg3)
    {
        return nLocal1;
    }
    void* pLocal3 = (void*)((char*)pArg1->p60 - (char*)sub_0000000140491150(&pArg1->n50));
    pArg3 = sub_00000001435093F0((char*)pArg3 - nLocal1, (void*)((unsigned long long)pArg1->n4C - ((unsigned long long)pArg1->n48 + (long long)pLocal3)));
    pArg2 = (char*)pArg2 + nLocal1;
    if (pArg3 <= (void*)((char*)pArg1->p68 - (char*)pLocal3) && pArg3 < (void*)((unsigned long long)pArg1->p68 / 2))
    {
        void* pLocal4 = pArg1->p60;
        void* pLocal5 = (void*)sub_0000000143508800((Object_143508800*)((char*)pArg1 - 8));
        unsigned long long nLocal6 = (unsigned long long)sub_00000001435093F0(pLocal5, pArg3);
        sub_00000001405032F0(pLocal4, (char*)pLocal4 + nLocal6, pArg2);
        nLocal1 += nLocal6;
    }
    else
    {
        void* pLocal7 = sub_000000014352B490((Object_14352B490*)(*(long long*)((char*)(&pArg1->p18->p00) + 0)), c_str(&pArg1->n20), pArg2, (int)((unsigned long long)pArg1->n48 + (long long)pLocal3), *(int*)&pArg3, 0, 0, 1, 0);
        void* pLocal8 = pLocal7;
        E8 nLocal9 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg1->p18->p00, pLocal8, 0);
        if (nLocal9 != E8())
        {
            pArg1->n70 = (unsigned char)nLocal9;
            sub_00000001435094D0(pArg1->p18, (unsigned char)nLocal9, &pArg1->n20);
        }
        nLocal1 += (unsigned long long)pArg3;
    }
    return nLocal1;
}
