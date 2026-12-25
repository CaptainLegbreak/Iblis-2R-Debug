// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_140B24300;
struct Object_140B24300_1;
struct Object_140B24300_1
{
    Object_140B24300* p00;                  // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int* p30;                               // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    void* p40;                              // 0x40
    void* _unk0x48[1];
};
struct Object_140B24300
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

void* sub_00000001408ED270(unsigned char, int);   // 0x00000001408ED270
bool ITEMMODSIsPropertyGroup(void*);   // 0x0000000140B1BD20
void sub_0000000140B26C80(void*);   // 0x0000000140B26C80
void sub_0000000140B26F90(void*);   // 0x0000000140B26F90
void sub_0000000140B272A0(void*);   // 0x0000000140B272A0
void* sub_0000000140B27A90(void*);   // 0x0000000140B27A90

// 0x0000000140B24300
void sub_0000000140B24300(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, int* ptProperty, int nArg9, int nArg10, void* pArg11)
{
#line 3961 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ITEMMODSIsPropertyGroup(ptProperty));
    if (!ITEMMODSIsPropertyGroup(ptProperty))
        return;
    Object_140B24300* pLocal1 = (Object_140B24300*)sub_00000001408ED270(nArg1, *ptProperty);
    if (!pLocal1)
        return;
    Object_140B24300_1 tLocal2;
    sub_0000000140B27A90(&tLocal2);
    tLocal2.p00 = pLocal1;
    tLocal2.n08 = nArg2;
    tLocal2.p10 = pArg3;
    tLocal2.p18 = pArg4;
    tLocal2.p20 = pArg5;
    tLocal2.n28 = nArg6;
    tLocal2.n2C = nArg7;
    tLocal2.p30 = ptProperty;
    tLocal2.n38 = nArg9;
    tLocal2.n3C = nArg10;
    tLocal2.p40 = pArg11;
    switch (Byte(pLocal1->n04))
    {
    case Byte(0):
        sub_0000000140B26C80(&tLocal2);
        return;
    case Byte(1):
        sub_0000000140B26F90(&tLocal2);
        return;
    case Byte(2):
        sub_0000000140B272A0(&tLocal2);
        return;
    }
#line 4001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(false);
}
