// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DynamicPathStrc;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void MONSTER_OwnerMissileHit(void*);   // 0x0000000140614440
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001406144B0(UNIT*);   // 0x00000001406144B0
void MONSTER_SpawnQuillRatMissiles(void*, int, int, int);   // 0x0000000140614B80
void* sub_000000014061A220(UNIT*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140ADB7C0(UNIT*, int);   // 0x0000000140ADB7C0

// 0x0000000140614DC0
void sub_0000000140614DC0(UNIT* pArg1)
{
    if (!pArg1)
        return;
    if (UnitGetType(pArg1) != 1)
        return;
    int nLocal1 = sub_0000000140ADB7C0(pArg1, 1);
    if (nLocal1 == -1)
        return;
    Object_14057F5D0 tLocal2;
    sub_000000014057F5D0(&tLocal2);
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 32;
    switch (nLocal1)
    {
    case 63:
    case 64:
    case 65:
    case 66:
        tLocal2.n00 |= 20;
        tLocal2.n38 = 2;
    }
    tLocal2.p08 = pArg1;
    tLocal2.p10 = pArg1;
    tLocal2.n20 = nLocal1;
    tLocal2.n40 = 1;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
    {
        D2DynamicPathStrc* pLocal4 = sub_00000001409F41F0(pArg1);
        if (!pLocal4)
            return;
        tLocal2.n2C = sub_00000001409E9060((D2DynamicPathStrc*)pLocal4);
        tLocal2.n30 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal4);
    }
    else
    {
        tLocal2.n2C = UnitGetGameX(pLocal3);
        tLocal2.n30 = UnitGetGameY(pLocal3);
    }
    if (nLocal1 == 238 || nLocal1 == 239)
    {
        if (pLocal3)
            void* pLocal5 = sub_000000014061A220(pArg1, nLocal1, 0, 0, 0, 0, 0, 1, GetUnitCastId(pArg1), 0);
    }
    else if (nLocal1 == 406)
    {
        MONSTER_OwnerMissileHit(pArg1);
        sub_00000001406144B0(pArg1);
    }
    MONSTER_SpawnQuillRatMissiles(pArg1, nLocal1, tLocal2.n2C, tLocal2.n30);
}
