// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1430E6DF0;
struct Object_1430E6DF0_1;
struct Object_1430E6DF0_2;
struct Object_1430E7A60;
struct Object_1430EEE90_1;
struct Object_1430E6DF0_2
{
    char _unk0x00[0x18];
};
struct Object_1430E6DF0_1
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x1CF];
};
struct Object_1430E6DF0
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x1CF];
};
struct Object_1430E7A60
{
    char _unk0x00[0x50];
    Object_1430E6DF0_2* p50;                // 0x50
    char _unk0x58[0x8];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    Object_1430E6DF0_1* p70;                // 0x70
    char _unk0x78[0x8];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x3A7];
    unsigned char n440;                     // 0x440
    char _unk0x441[0x3A7];
    unsigned char n7E8;                     // 0x7E8
    char _unk0x7E9[0x297];
    void* pA80;                             // 0xA80
};

void sub_0000000142EE3AF0(void*, void*);   // 0x0000000142EE3AF0
bool sub_00000001430E30D0(void*, void*);   // 0x00000001430E30D0
void sub_00000001430E5640(void*, void*, void*, void*, void*, void*);   // 0x00000001430E5640
void sub_00000001430E58A0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001430E58A0
void sub_00000001430E5D00(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001430E5D00
void sub_00000001430E5F90(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001430E5F90
bool sub_00000001430E7A60(Object_1430E7A60*);   // 0x00000001430E7A60
int sub_00000001430E7BC0(void*);   // 0x00000001430E7BC0
void* sub_00000001430EEE10(void*);   // 0x00000001430EEE10
void* sub_00000001430EEE90(Object_1430EEE90_1*);   // 0x00000001430EEE90
void* sub_00000001430EF060(void*);   // 0x00000001430EF060

// 0x00000001430E6DF0
void sub_00000001430E6DF0(Object_1430E7A60* pArg1, void* pArg2, void* pArg3)
{
    Object_1430E6DF0* pLocal1 = (Object_1430E6DF0*)(&pArg1->n98);
    Object_1430E6DF0_1* pLocal2 = pArg1->p70;
    Object_1430E6DF0_2* pLocal3 = pArg1->p50;
    if (sub_00000001430E7A60(pArg1))
    {
        int nLocal4 = sub_00000001430E7BC0(pArg1);
        Object_1430EEE90_1* pLocal5 = (Object_1430EEE90_1*)(&pArg1->n80);
        Object_1430E6DF0_1* pLocal6 = (Object_1430E6DF0_1*)sub_00000001430EEE10(pLocal5);
        for (Object_1430E6DF0_1* pLocal7 = (Object_1430E6DF0_1*)sub_00000001430EEE90(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_1430E6DF0_1* pLocal8 = pLocal6;
            ++pLocal3;
            sub_00000001430E5640(pArg1, pArg2, pArg1->pA80, pLocal3, pLocal2, pLocal8);
            pLocal2 = pLocal8;
        }
        sub_00000001430E58A0(pArg1, pArg2, pArg1->pA80, pLocal3, pArg1->p60, pLocal2, &pArg1->n98);
        void* pLocal9 = &pArg1->n440;
        for (int nLocal10 = 0; nLocal10 < nLocal4; ++nLocal10)
        {
            sub_00000001430E5D00(pArg1, pArg2, pArg1->pA80, pLocal3, pLocal1, pLocal2, pLocal9, pLocal2);
            sub_0000000142EE3AF0(&pLocal1, &pLocal9);
        }
        int nLocal11 = (int)(long long)sub_00000001430EF060(&pArg1->n80) - 1;
        Object_1430EEE90_1* pLocal12 = (Object_1430EEE90_1*)(&pArg1->n7E8);
        Object_1430E6DF0* pLocal13 = (Object_1430E6DF0*)sub_00000001430EEE10(pLocal12);
        for (Object_1430E6DF0* pLocal14 = (Object_1430E6DF0*)sub_00000001430EEE90(pLocal12); pLocal13 != pLocal14; ++pLocal13)
        {
            Object_1430E6DF0* pLocal15 = pLocal13;
            --nLocal11;
            --pLocal3;
            Object_1430E6DF0_1* pLocal16 = (nLocal11 < 0 ? true : false) ? pArg1->p70 : (Object_1430E6DF0_1*)((char*)pLocal2 - 936);
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\atmosphere_pass.cpp"
            D2_ASSERT_TEXT(sub_00000001430E30D0(&pLocal1->n1D8, &pLocal2->n1D8), "fogSurface->m_size == depthSurface->m_size");
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\atmosphere_pass.cpp"
            D2_ASSERT_TEXT(sub_00000001430E30D0(&pLocal16->n1D8, &pLocal15->n1D8), "nextDepth->m_size == upsample.m_size");
            Object_1430E6DF0_2* pLocal17 = pLocal3;
            --pLocal3;
            sub_00000001430E5D00(pArg1, pArg2, pArg1->pA80, pLocal17, pLocal1, pLocal2, pLocal15, pLocal16);
            pLocal1 = pLocal15;
            pLocal2 = pLocal16;
        }
    }
    sub_00000001430E5F90(pArg1, pArg2, pArg1->pA80, pLocal3, pLocal1, pLocal2, pArg1->p68, pArg1->p70);
}
