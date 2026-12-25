// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1430C18B0;
struct Object_1430E0A30;
struct Object_1430232C0;
struct Object_1430232C0_1;
struct Object_1430232C0_2;
struct Object_1430232C0_3;
struct Object_1430232C0_4;
struct Object_1430232C0
{
    Object_1430232C0_1* p00;            // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x798];
    unsigned char n7B8;                 // 0x7B8
    char _unk0x7B9[0xAF7];
    unsigned char n12B0;                // 0x12B0
    char _unk0x12B1[0x3A7];
    unsigned char n1658;                // 0x1658
    char _unk0x1659[0x3A7];
    unsigned char n1A00;                // 0x1A00
    char _unk0x1A01[0x3EF];
    unsigned char n1DF0;                // 0x1DF0
};
struct Object_1430232C0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};
struct Object_1430232C0_2
{
    char _unk0x00[0xAF8];
    unsigned char nAF8;                 // 0xAF8
};
struct Object_1430232C0_3
{
    char _unk0x00[0x3A8];
    unsigned char n3A8;                 // 0x3A8
};
struct Object_1430232C0_4
{
    long long _unk0x00[117];
};

extern char g_000000014B024AF0[];   // 0x000000014B024AF0
int sub_0000000143028130(void*);   // 0x0000000143028130
void sub_00000001430C18B0(Object_1430C18B0*, void*);   // 0x00000001430C18B0
void sub_00000001430E0A30(Object_1430E0A30*, void*);   // 0x00000001430E0A30

// 0x00000001430232C0
void sub_00000001430232C0(Object_1430232C0* pArg1)
{
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\capture_renderer.cpp"
    D2_ASSERT_TEXT(pArg1->p00, "m_prismContext");
    void* pLocal1 = &pArg1->n1DF0;
    sub_00000001430E0A30((Object_1430E0A30*)pLocal1, &pArg1->p00->n348);
    Object_1430232C0_2* pLocal2 = (Object_1430232C0_2*)(&pArg1->n7B8);
    Object_1430232C0_3* pLocal3 = (Object_1430232C0_3*)pLocal2;
    void* pLocal4 = &pLocal2->nAF8;
    for (; pLocal3 != pLocal4; pLocal3 = (Object_1430232C0_3*)(&pLocal3->n3A8))
    {
        void* pLocal5 = pLocal3;
        sub_00000001430C18B0((Object_1430C18B0*)pLocal5, &pArg1->p00->n348);
    }
    unsigned long long nLocal6 = 0;
    for (; nLocal6 < (unsigned long long)(unsigned int)sub_0000000143028130((char*)pArg1 + 104); ++nLocal6)
    {
        void* pLocal7 = (char*)pArg1 + 104 + nLocal6 * 936;
        sub_00000001430C18B0((Object_1430C18B0*)pLocal7, &pArg1->p00->n348);
    }
    void* pLocal8 = &pArg1->n12B0;
    sub_00000001430C18B0((Object_1430C18B0*)pLocal8, &pArg1->p00->n348);
    void* pLocal9 = &pArg1->n1658;
    sub_00000001430C18B0((Object_1430C18B0*)pLocal9, &pArg1->p00->n348);
    void* pLocal10 = &pArg1->n1A00;
    sub_00000001430C18B0((Object_1430C18B0*)pLocal10, &pArg1->p00->n348);
    unsigned long long nLocal11 = (long long)pArg1->n18;
    for (; nLocal11 < (unsigned long long)(long long)pArg1->n1C; ++nLocal11)
    {
        void* pLocal12 = (Object_1430232C0_4*)g_000000014B024AF0 + (nLocal11);
        sub_00000001430C18B0((Object_1430C18B0*)pLocal12, &pArg1->p00->n348);
    }
}
