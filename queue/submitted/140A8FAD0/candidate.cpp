// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Element_1403A7050;
struct Object_140A8FAD0;
struct Object_140A8FAD0_1;
struct Object_140A8FAD0_2;
struct Object_140A8FAD0
{
    char _unk0x00[0x32];
    unsigned short n32;                 // 0x32
    char _unk0x34[0x34];
    short n68;                          // 0x68
    short n6A;                          // 0x6A
    short n6C;                          // 0x6C
    unsigned short n6E;                 // 0x6E
};
struct Object_140A8FAD0_1
{
    char _unk0x00[0xF58];
    unsigned char nF58;                 // 0xF58
};
struct Object_140A8FAD0_2
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};

struct Vector_1403A7050
{
    Element_1403A7050& operator[](unsigned long long);   // 0x00000001403A7050
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140AB66D0(long long);   // 0x0000000140AB66D0
void* sub_0000000140B537C0(void*, int, int, int, void*, unsigned char);   // 0x0000000140B537C0

// 0x0000000140A8FAD0
void sub_0000000140A8FAD0(unsigned char nArg1, unsigned long long nArg2)
{
    Object_140A8FAD0_1* pLocal1 = (Object_140A8FAD0_1*)DataTablesGetInstance(nArg1);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        short nLocal3 = (short)((Object_140A8FAD0*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n32;
        if (nLocal3 < 0 || (unsigned long long)(long long)nLocal3 >= nArg2)
        {
            ((Object_140A8FAD0*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n32 = sub_0000000140AB66D0((long long)nLocal2);
            nLocal3 = (short)sub_0000000140AB66D0((long long)nLocal2);
        }
        Object_140A8FAD0_2* pLocal4 = (Object_140A8FAD0_2*)sub_0000000140B537C0(0, nLocal3, 2, 1, 0, nArg1);
        unsigned int nLocal5 = pLocal4->n0C;
        if ((long long)nLocal3 != nLocal2 && ((Object_140A8FAD0*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal3))->n68 > 0)
        {
            nLocal5 = ((Object_140A8FAD0*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n68 * nLocal5 / (unsigned int)((Object_140A8FAD0*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal3))->n68;
        }
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(nLocal5 >= 0 && nLocal5 <= 0x7FFF, "nWalkAnimRate >= 0 && nWalkAnimRate <= 32767");
        int nLocal6;
        if ((nLocal5 > 0 ? nLocal5 : 0) < 0x7FFF)
        {
            nLocal6 = nLocal5 > 0 ? (int)nLocal5 : 0;
        }
        else
        {
            nLocal6 = 0x7FFF;
        }
        ((Object_140A8FAD0*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n6C = (short)(*(unsigned short*)((char*)&nLocal6 + 0));
        unsigned int nLocal7 = 0;
        if (nLocal2 >= 410)
        {
            pLocal4 = (Object_140A8FAD0_2*)sub_0000000140B537C0(0, nLocal3, 15, 1, 0, nArg1);
            nLocal7 = pLocal4->n0C;
        }
        else
        {
            void* pLocal8 = &pLocal1->nF58;
            nLocal7 = ((Object_140A8FAD0*)&((Vector_1403A7050*)pLocal8)->operator[]((long long)nLocal3))->n6C / 2;
        }
        if ((long long)nLocal3 != nLocal2 && ((Object_140A8FAD0*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal3))->n6A > 0)
        {
            nLocal7 = ((Object_140A8FAD0*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n6A * nLocal7 / (unsigned int)((Object_140A8FAD0*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[]((long long)nLocal3))->n6A;
        }
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(nLocal7 >= 0 && nLocal7 <= 0x7FFF, "nRunAnimRate >= 0 && nRunAnimRate <= 32767");
        int nLocal9;
        if ((nLocal7 > 0 ? nLocal7 : 0) < 0x7FFF)
        {
            nLocal9 = nLocal7 > 0 ? (int)nLocal7 : 0;
        }
        else
        {
            nLocal9 = 0x7FFF;
        }
        ((Object_140A8FAD0*)&((Vector_1403A7050*)(&pLocal1->nF58))->operator[](nLocal2))->n6E = *(unsigned short*)((char*)&nLocal9 + 0);
    }
}
