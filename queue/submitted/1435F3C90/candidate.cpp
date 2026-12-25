// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435C47B0;
struct Object_1435CB600;
struct Object_1435F1E80;
struct Object_1435F4190;
struct Object_1435F54C0;
struct Object_1435F5BC0;
struct Object_1435FB9E0;
struct Object_1435F3C90;
struct Object_1435F3C90_1;
struct Object_1435F3C90_2;
struct Object_1435F3C90_3;
struct Object_1435F3C90_4;
struct Object_1435F3C90_5;
struct Object_1435F3C90_6;
struct Object_1435F3C90_7;
struct Object_1435F3C90_6;
struct Object_1435F3C90_9;
struct Object_1435F3C90
{
    Object_1435F3C90_4* p00;            // 0x00
};
struct Object_1435F3C90_1
{
    int n00;                            // 0x00
};
struct Object_1435F3C90_2
{
    void* _unk0x00[2];
};
struct Object_1435F3C90_3
{
    void* p00;                          // 0x00
    char _unk0x08[0xB40];
    unsigned char nB48;                 // 0xB48
};
struct Object_1435F3C90_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_1435F3C90_5
{
    unsigned int n00;                   // 0x00
};
struct Object_1435F3C90_6
{
    void* _unk0x00[2];
};
struct Object_1435F3C90_7
{
    void* _unk0x00[2];
};
struct Object_1435F3C90_9
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0
void* sub_00000001435C47B0(Object_1435C47B0*, unsigned int);   // 0x00000001435C47B0
void* sub_00000001435CB480(void*);   // 0x00000001435CB480
void* sub_00000001435CB600(Object_1435CB600*);   // 0x00000001435CB600
bool sub_00000001435F1E80(Object_1435F1E80*);   // 0x00000001435F1E80
void sub_00000001435F4190(Object_1435F4190*);   // 0x00000001435F4190
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
int sub_00000001435F5BC0(Object_1435F5BC0*, void*, void*);   // 0x00000001435F5BC0
void* sub_00000001435F9280(void*, void*);   // 0x00000001435F9280
void sub_00000001435FAE30(void*, void*, void*);   // 0x00000001435FAE30
void* sub_00000001435FAF50(void*, void*, void*);   // 0x00000001435FAF50
void sub_00000001435FB9E0(Object_1435FB9E0*);   // 0x00000001435FB9E0
bool sub_00000001435FCC30(void**);   // 0x00000001435FCC30
void sub_00000001435FCF10(void*, int);   // 0x00000001435FCF10
int sub_00000001435FD250(void*);   // 0x00000001435FD250
int sub_00000001435FD270(void*);   // 0x00000001435FD270
int sub_00000001435FD290(void*);   // 0x00000001435FD290
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0

// 0x00000001435F3C90
int sub_00000001435F3C90(Object_1435F3C90_3* pArg1, Object_1435F3C90* pArg2, int nArg3, Object_1435F3C90_1* pArg4)
{
    pArg2->p00 = 0;
    if (pArg4)
    {
        pArg4->n00 = 9;
    }
    if (!sub_00000001435F1E80((Object_1435F1E80*)pArg1))
    {
        return 6;
    }
    Object_1435F3C90_2 tLocal3;
    sub_00000001435F54C0(&tLocal3, (Object_1435F54C0*)pArg1);
    if (sub_00000001435FCC30((void**)(&tLocal3)))
    {
        sub_00000001435FD2B0(&tLocal3);
    }
    void* pLocal4 = pArg1->p00;
    pArg2->p00 = (Object_1435F3C90_4*)sub_00000001435F9280(pLocal4, pArg1->p00);
    int nLocal5 = sub_00000001435F5BC0((Object_1435F5BC0*)pArg1, &pArg2->p00->n08, &pArg2->p00->n20);
    if (nLocal5)
    {
        sub_00000001435F4190((Object_1435F4190*)pArg2);
        int nLocal1 = 6;
        sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal3));
        return nLocal1;
    }
#line 1613 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT(sub_00000001435FD290(&pArg2->p00->n08) == sub_00000001435FD270(&pArg2->p00->n20), "scanner->m_keys.Size() == scanner->m_spans.Size()");
    void* pLocal6 = &pArg2->p00->n38;
    int nLocal7 = sub_00000001435FD290(&pArg2->p00->n08);
    sub_00000001435FCF10(pLocal6, nLocal7);
    unsigned int nLocal8 = 0;
    for (; nLocal8 < (unsigned int)sub_00000001435FD250(&pArg2->p00->n38); ++nLocal8)
    {
        void* pLocal9 = &pArg2->p00->n38;
        ((Object_1435F3C90_5*)sub_00000001435C47B0((Object_1435C47B0*)pLocal9, nLocal8))->n00 = nLocal8;
    }
    Object_1435F3C90_7 tLocal10;
    Object_1435F3C90_6 tLocal11;
    tLocal11 = *(Object_1435F3C90_6*)sub_00000001435FAF50(&tLocal10, pArg2, &nArg3);
    Object_1435F3C90_9 tLocal12;
    *(Object_1435F3C90_6*)(&tLocal12) = tLocal11;
    void* pLocal13 = sub_00000001435CB600((Object_1435CB600*)(&pArg2->p00->n38));
    void* pLocal14 = sub_00000001435CB480(&pArg2->p00->n38);
    *(Object_1435F3C90_6*)(&tLocal12.n18) = *(Object_1435F3C90_6*)(&tLocal12);
    sub_00000001435FAE30(pLocal14, pLocal13, &tLocal12.n18);
    pArg2->p00->n50 = 0;
    pArg2->p00->p58 = pArg1;
    sub_0000000140343BF0(&pArg1->nB48, 5);
    int nLocal2 = 0;
    sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal3));
    return nLocal2;
}
