// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct UNIT;
struct Object_140AF44B0;
struct Object_140AF44B0_1;
struct Object_140AF44B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
};
struct Object_140AF44B0_1
{
    int _unk0x00[3];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140AF45C0(void*, void*);   // 0x0000000140AF45C0

// 0x0000000140AF44B0
void* sub_0000000140AF44B0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_140AF44B0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n08), 0, 8);
    tLocal1.n10 = 0;
    if (pArg2)
    {
        if (nArg3)
        {
            tLocal1.n00 = UnitGetGameX((UNIT*)pArg2);
            tLocal1.n04 = UnitGetGameY((UNIT*)pArg2);
            *(Object_140AF44B0_1*)(&tLocal1.n18) = *(Object_140AF44B0_1*)sub_0000000140AF45C0(&tLocal1.n28, (void*)(*(long long*)((char*)&tLocal1 + 0)));
            *(Object_140AF44B0_1*)(&tLocal1.n08) = *(Object_140AF44B0_1*)(&tLocal1.n18);
        }
        else
        {
            tLocal1.n10 = 2;
            tLocal1.n08 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xD92);
            tLocal1.n0C = UnitGetType((UNIT*)pArg2);
        }
    }
    *(Object_140AF44B0_1*)pArg1 = *(Object_140AF44B0_1*)(&tLocal1.n08);
    return pArg1;
}
