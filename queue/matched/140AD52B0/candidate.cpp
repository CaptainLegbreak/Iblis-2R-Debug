// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140AD52B0;
struct Object_140AD52B0_1;
struct Object_140AD52B0_2;
struct Object_140AD52B0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x34];
    int n5C;                            // 0x5C
    char _unk0x60[0x4];
    int n64;                            // 0x64
};
struct Object_140AD52B0_1
{
    int n00;                            // 0x00
};
struct Object_140AD52B0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
void sub_0000000140B07EC0(int*, int*);   // 0x0000000140B07EC0

// 0x0000000140AD52B0
int sub_0000000140AD52B0(Object_140AD52B0* pArg1, int nArg2, Object_140AD52B0_1* pArg3, Object_140AD52B0_2* pArg4)
{
    void* pLocal1 = pArg1->p20;
    int nLocal2 = pArg1->n5C;
    int nLocal3 = pArg1->n64;
    int nLocal4 = pArg3->n00;
    int nLocal5 = nArg2;
    int nLocal6 = (*(unsigned short*)&nArg2 << 16) + 0x8000;
    int nLocal7 = (*(unsigned short*)((char*)&nArg2 + 2) << 16) + 0x8000;
    int nLocal8 = *(unsigned short*)((char*)&nLocal4 + 0) - (unsigned short)(nLocal6 >> 16);
    int nLocal9 = *(unsigned short*)((char*)&nLocal4 + 2) - (unsigned short)(nLocal7 >> 16);
    int nLocal10 = pArg4->n00;
    int nLocal11 = pArg4->n04;
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT((sub_000000014041DF40(nLocal10) > 0 || sub_000000014041DF40(nLocal11) > 0), "ABS(nSmallXVel) > 0 || ABS(nSmallYVel) > 0");
    sub_0000000140B07EC0(&nLocal10, &nLocal11);
    int nLocal14;
    if (sub_000000014041DF40(nLocal8) > sub_000000014041DF40(nLocal9))
    {
        while (*(unsigned short*)((char*)&nLocal5 + 0) != *(unsigned short*)((char*)&nLocal4 + 0))
        {
            int nLocal12 = nLocal6 + nLocal10;
            int nLocal13 = nLocal7 + nLocal11;
            *(unsigned short*)((char*)&nLocal14 + 0) = (unsigned short)(nLocal12 >> 16);
            *(unsigned short*)((char*)&nLocal14 + 2) = (unsigned short)(nLocal13 >> 16);
            if ((*(unsigned short*)((char*)&nLocal5 + 0) != *(unsigned short*)((char*)&nLocal14 + 0) || *(unsigned short*)((char*)&nLocal5 + 2) != *(unsigned short*)((char*)&nLocal14 + 2)) && sub_0000000140A35850(pLocal1, *(unsigned short*)((char*)&nLocal14 + 0), *(unsigned short*)((char*)&nLocal14 + 2), nLocal2, nLocal3))
            {
                pArg3->n00 = nLocal5;
                return 0;
            }
            nLocal6 = nLocal12;
            nLocal7 = nLocal13;
            nLocal5 = nLocal14;
        }
    }
    else
    {
        while (*(unsigned short*)((char*)&nLocal5 + 2) != *(unsigned short*)((char*)&nLocal4 + 2))
        {
            int nLocal15 = nLocal6 + nLocal10;
            int nLocal16 = nLocal7 + nLocal11;
            *(unsigned short*)((char*)&nLocal14 + 0) = (unsigned short)(nLocal15 >> 16);
            *(unsigned short*)((char*)&nLocal14 + 2) = (unsigned short)(nLocal16 >> 16);
            if ((*(unsigned short*)((char*)&nLocal5 + 0) != *(unsigned short*)((char*)&nLocal14 + 0) || *(unsigned short*)((char*)&nLocal5 + 2) != *(unsigned short*)((char*)&nLocal14 + 2)) && sub_0000000140A35850(pLocal1, *(unsigned short*)((char*)&nLocal14 + 0), *(unsigned short*)((char*)&nLocal14 + 2), nLocal2, nLocal3))
            {
                pArg3->n00 = nLocal5;
                return 0;
            }
            nLocal6 = nLocal15;
            nLocal7 = nLocal16;
            nLocal5 = nLocal14;
        }
    }
#line 338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(*(unsigned short*)((char*)&nLocal4 + 0), "tEnd.wX != 0");
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(*(unsigned short*)((char*)&nLocal4 + 2), "tEnd.wY != 0");
    return 1;
}
