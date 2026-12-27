// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgStrc;
struct Object_1409A6E50;
struct D2DrlgLevelStrc;
struct Object_140A2A820_1;
struct Object_140B3D720;
struct Object_140B3D720_3;
struct Object_140B3E9D0;
struct Object_140B3E9D0_1;
struct Object_140B3E9D0_2;
struct Object_140B3E9D0_4;
struct Object_140B3E9D0_5;
struct Object_140B3E9D0_7;
struct Object_140B3E9D0
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x194];
    D2DrlgStrc* p1C8;                   // 0x1C8
    char _unk0x1D0[0x14];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                           // 0x1F8
};
struct Object_140B3E9D0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140B3E9D0_2
{
    int n00;                            // 0x00
};
struct D2DrlgStrc
{
    char _unk0x00[0x858];
    void* p858;                         // 0x858
    char _unk0x860[0x38];
    void* p898;                         // 0x898
};
struct Object_140B3E9D0_4
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};
struct Object_140B3E9D0_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_140B3E9D0_4* p08;            // 0x08
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140B3E9D0_7
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    void* p60;                          // 0x60
};

void* sub_00000001409A68D0(unsigned char, D2DrlgStrc*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A6E50(unsigned char, Object_1409A6E50*);   // 0x00000001409A6E50
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AD400(unsigned char, D2DrlgLevelStrc*);   // 0x00000001409AD400
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409AFA00(unsigned char, int);   // 0x00000001409AFA00
void* sub_0000000140A2A820(unsigned char, Object_140A2A820_1*, int);   // 0x0000000140A2A820
void* sub_0000000140B3D720(unsigned char, Object_140B3D720*, int, Object_140B3D720_3*, void*);   // 0x0000000140B3D720
void* sub_0000000140B3DA00(unsigned char, void*, void*, void*, unsigned char);   // 0x0000000140B3DA00
void sub_0000000140B3E390(void*, int);   // 0x0000000140B3E390
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140B3E410(void*);   // 0x0000000140B3E410
// iblis: differs the object is seen here through a placeholder type of this unit
extern "C" void exit(int);

// 0x0000000140B3E9D0
void sub_0000000140B3E9D0(unsigned char nArg1, Object_140B3E9D0* pArg2)
{
    if ((pArg2->n00 == 2) == false)
    {
        sub_00000001409A7A00();
#line 2704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->eDrlgType == DRLG_TYPE_PRESET");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3E9D0_1* pLocal1 = (Object_140B3E9D0_1*)pArg2->p18;
    Object_140B3E9D0_2* pLocal2 = (Object_140B3E9D0_2*)sub_00000001409AFA00(nArg1, pArg2->n1F8);
    pLocal1->p00 = sub_0000000140B3D720(nArg1, (Object_140B3D720*)pArg2, pLocal2->n00, (Object_140B3D720_3*)(&pArg2->n24), &pArg2->n1E4);
    Object_140B3E9D0_5* pLocal3 = (Object_140B3E9D0_5*)pLocal1->p00;
    if (pLocal1->n08 == -1)
    {
        pLocal1->n08 = sub_0000000140B3E410(pLocal1->p00);
    }
    else
    {
        sub_0000000140B3E390(pLocal1->p00, pLocal1->n08);
    }
    sub_0000000140B3DA00(nArg1, pArg2, pLocal1->p00, 0, 0);
    switch (pArg2->n1F8)
    {
    case 40:
    case 103:
    case 109:
        if (pArg2->p1C8->p898 && pLocal3->p08->n2C)
        {
            ((void (*)(int, int, int, int))pArg2->p1C8->p898)(pArg2->n1F8, pLocal3->n04, pArg2->n2C / 2 + pArg2->n24, pArg2->n30 / 2 + pArg2->n28);
        }
        break;
    default:
    {
        if (pArg2->p1C8->p858 && pLocal3->p08->n2C)
        {
            void* pLocal4 = sub_0000000140A2A820(nArg1, (Object_140A2A820_1*)pArg2->p1C8, pArg2->n1F8);
            int nLocal5 = 0;
            for (; nLocal5 < 8; ++nLocal5)
            {
                if (((int*)pLocal4)[nLocal5])
                {
                    D2DrlgLevelStrc* pLocal6 = (D2DrlgLevelStrc*)sub_00000001409A68D0(nArg1, (D2DrlgStrc*)pArg2->p1C8, ((int*)pLocal4)[nLocal5]);
                    if (!pLocal6->p10)
                    {
                        sub_00000001409A6E50(nArg1, (Object_1409A6E50*)pLocal6);
                    }
                }
            }
            Object_140B3E9D0_7* pLocal7 = (Object_140B3E9D0_7*)pArg2->p10;
            while (pLocal7)
            {
                sub_00000001409AD400(nArg1, (D2DrlgLevelStrc*)pLocal7);
                ((void (*)(void*))pArg2->p1C8->p858)(pLocal7->p60);
                pLocal7 = (Object_140B3E9D0_7*)pLocal7->p50;
            }
        }
    }
    }
}
