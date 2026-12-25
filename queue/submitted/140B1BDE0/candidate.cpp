// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_140B1BDE0;
struct Object_140B1BDE0_1;
struct Object_140B1BDE0_2;
struct UNIT;
struct Object_140B1BDE0_2
{
    char _unk0x00[0x60];
};
struct Object_140B1BDE0_1
{
    Object_140B1BDE0* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int* p30;                               // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x10];
};
struct Object_140B1BDE0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

void* sub_00000001408ED270(unsigned char, int);   // 0x00000001408ED270
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
bool ITEMMODSIsPropertyGroup(void*);   // 0x0000000140B1BD20
int sub_0000000140B24210(void*, void*);   // 0x0000000140B24210
void* sub_0000000140B27A30(void*);   // 0x0000000140B27A30
void* sub_0000000140B27A90(void*);   // 0x0000000140B27A90
void sub_0000000140B27B70(void*);   // 0x0000000140B27B70
int sub_0000000140B297E0(void*, void*);   // 0x0000000140B297E0
int sub_0000000140B29820(void*, void*);   // 0x0000000140B29820
int sub_0000000140B298E0(void*, void*);   // 0x0000000140B298E0

// 0x0000000140B1BDE0
int sub_0000000140B1BDE0(unsigned char nArg1, void* pArg2, UNIT* pArg3, void* pArg4, int nArg5, int* ptProperty)
{
#line 4008 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ITEMMODSIsPropertyGroup(ptProperty));
    if (!ITEMMODSIsPropertyGroup(ptProperty))
        return 0;
    Object_140B1BDE0* pLocal1 = (Object_140B1BDE0*)sub_00000001408ED270(nArg1, *ptProperty);
    if (!pLocal1)
        return 0;
    int nLocal2 = 0;
    switch (sub_0000000140A3F7E0(pArg3))
    {
    case 7:
        nLocal2 = 3;
        break;
    case 5:
        nLocal2 = 4;
    }
    Object_140B1BDE0_1 tLocal3;
    sub_0000000140B27A90(&tLocal3);
    tLocal3.p00 = pLocal1;
    tLocal3.n08 = nLocal2;
    tLocal3.p10 = pArg2;
    tLocal3.p18 = pArg3;
    tLocal3.p20 = pArg4;
    tLocal3.n28 = nArg5;
    tLocal3.p30 = ptProperty;
    tLocal3.n38 = 0;
    tLocal3.n3C = 64;
    Object_140B1BDE0_2 tLocal4;
    sub_0000000140B27A30(&tLocal4);
    sub_0000000140B24210(tLocal3.p00, &tLocal4);
    int nLocal5;
    int nLocal6;
    int nLocal7;
    switch (Byte(pLocal1->n04))
    {
    case Byte(0):
        nLocal7 = sub_0000000140B297E0(&tLocal3, &tLocal4);
        sub_0000000140B27B70(&tLocal4);
        return nLocal7;
        break;
    case Byte(1):
        nLocal6 = sub_0000000140B29820(&tLocal3, &tLocal4);
        sub_0000000140B27B70(&tLocal4);
        return nLocal6;
        break;
    case Byte(2):
        nLocal5 = sub_0000000140B298E0(&tLocal3, &tLocal4);
        sub_0000000140B27B70(&tLocal4);
        return nLocal5;
        break;
    default:
#line 4061 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(false);
    }
    int nLocal8 = 0;
    sub_0000000140B27B70(&tLocal4);
    return nLocal8;
}
