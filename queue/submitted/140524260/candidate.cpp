// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Element_1405319C0;
struct Object_140508E30;
struct UNIT;
struct Object_140524260;
struct Object_140524260_1;
struct Object_140524260_2;
struct Object_140524260_3;
struct Object_140524260_5;
struct Object_140524260
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x62B];
    float f1F7C;                        // 0x1F7C
    float f1F80;                        // 0x1F80
    float f1F84;                        // 0x1F84
    float f1F88;                        // 0x1F88
    float f1F8C;                        // 0x1F8C
    char _unk0x1F90[0x4];
    float f1F94;                        // 0x1F94
    char _unk0x1F98[0x37C3C];
    float f39BD4;                       // 0x39BD4
    float f39BD8;                       // 0x39BD8
};
struct Object_140524260_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x9];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x5F];
    unsigned char n6C;                  // 0x6C
    unsigned char n6D;                  // 0x6D
    char _unk0x6E[0x2];
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    void* p80;                          // 0x80
};
struct Object_140524260_2
{
    void* p00;                          // 0x00
};
struct Object_140524260_3
{
    long long _unk0x00[1];
};
struct D2DynamicPathStrc
{
    char _unk0x00[0x254];
    float f254;                         // 0x254
};
struct Object_140524260_5
{
    unsigned short n00;                 // 0x00
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404A0260(void*, void*, float, unsigned char);   // 0x00000001404A0260
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void sub_0000000140522B00(void*, void*, void*, void*, void*);   // 0x0000000140522B00
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014052DBB0(void*, void*);   // 0x000000014052DBB0
void* sub_0000000140531CE0(void*, float);   // 0x0000000140531CE0
float sub_00000001405352B0(void*);   // 0x00000001405352B0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0

// 0x0000000140524260
void sub_0000000140524260(Object_140524260* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140524260_1* pLocal2 = (Object_140524260_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    void* pLocal3 = sub_000000014039CEC0(nArg2);
    if (UnitGetMode((UNIT const*)pLocal3) == 1 || UnitGetMode((UNIT const*)pLocal3) == 2 || UnitGetMode((UNIT const*)pLocal3) == 3 || UnitGetMode((UNIT const*)pLocal3) == 5 || UnitGetMode((UNIT const*)pLocal3) == 6)
    {
        if (pLocal2->n01 && !StatsGetCurrentStat((UNIT*)pLocal3, 10, 0))
        {
            pLocal2->n01 = 0;
        }
        int nLocal4 = 0;
        int nLocal5 = 0;
        sub_0000000140522B00(pArg1, pLocal3, &pLocal2->n0C, &nLocal4, &nLocal5);
        pArg1->f39BD4 = (float)nLocal4;
        pArg1->f39BD8 = (float)nLocal5;
        unsigned char nLocal6 = pLocal2->n6D;
        float fLocal7 = sub_0000000140508E30((Object_140508E30*)(&pLocal2->n0C));
        bool nLocal8 = fLocal7 > pArg1->f1F94;
        if (nArg3)
        {
            nLocal6 = (unsigned char)nLocal8;
            pLocal2->n6C = (unsigned char)nLocal8;
            pLocal2->n6D = (unsigned char)nLocal8;
        }
        else
        {
            if (nLocal8 != pLocal2->n6C)
            {
                void* pLocal9;
                *(Object_140524260_3*)&pLocal2->p70 = *(Object_140524260_3*)&((Object_140524260_2*)sub_00000001419EA9C0(&pLocal9))->p00;
                pLocal2->n6C = (unsigned char)nLocal8;
            }
            void* pLocal12;
            void* pLocal11;
            int nLocal10;
            sub_000000014052DBB0(&nLocal10, sub_00000001404ED0E0(&pLocal11, sub_00000001419EA9C0(&pLocal12), &pLocal2->p70));
            float fLocal13 = nLocal8 ? pArg1->f1F7C : pArg1->f1F80;
            if (sub_00000001405352B0(&nLocal10) >= fLocal13)
            {
                nLocal6 = (unsigned char)nLocal8;
            }
        }
        pLocal2->n6D = nLocal6;
        if (nLocal6)
        {
            D2DynamicPathStrc* path = (D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pLocal3);
#line 1900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
            D2_ASSERT_TEXT(path, "path");
            bool nLocal15 = pArg1->f1F8C > path->f254;
            if (nLocal15 != pLocal2->n78)
            {
                void* pLocal16;
                *(Object_140524260_3*)&pLocal2->p80 = *(Object_140524260_3*)&((Object_140524260_2*)sub_00000001419EA9C0(&pLocal16))->p00;
                pLocal2->n78 = (unsigned char)nLocal15;
            }
            if (nLocal15 != pLocal2->n02)
            {
                float fLocal17 = nLocal15 ? pArg1->f1F84 : pArg1->f1F88;
                void* pLocal20;
                void* pLocal19;
                int nLocal18;
                sub_000000014052DBB0(&nLocal18, sub_00000001404ED0E0(&pLocal19, sub_00000001419EA9C0(&pLocal20), &pLocal2->p80));
                if (sub_00000001405352B0(&nLocal18) >= fLocal17)
                {
                    pLocal2->n02 = (unsigned char)nLocal15;
                }
            }
        }
        else
        {
            pLocal2->n02 = 1;
        }
        float fLocal21 = fLocal7;
        Object_140524260_5 tLocal22;
        tLocal22.n00 = sub_00000001403682C0();
        if (*(unsigned char*)((char*)&tLocal22 + 1) && pLocal2->n01 && pArg1->f1F94 >= fLocal7)
        {
            fLocal21 = fLocal21 / pArg1->f1F94;
        }
        void* pLocal23 = sub_0000000140531CE0(&pLocal2->n0C, fLocal7);
        bool nLocal24 = *(unsigned char*)((char*)&tLocal22 + 1) && !pLocal2->n02 && pLocal2->n01;
        sub_00000001404A0260(pLocal3, &pLocal23, fLocal21, (unsigned char)nLocal24);
    }
}
