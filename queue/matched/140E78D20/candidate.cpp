// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct ROOM;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9280(D2DynamicPathStrc*);   // 0x00000001409E9280
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F5730(void*, int, int);   // 0x00000001409F5730
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short sub_0000000140A35740(void*, int, int, int, int);   // 0x0000000140A35740

// 0x0000000140E78D20
int sub_0000000140E78D20(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return 0;
    int nLocal2 = 0;
    int nLocal3 = UnitGetGameX(pArg2);
    int nLocal4 = UnitGetGameY(pArg2);
    D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg2);
    if (!pLocal5)
        return 0;
    int nLocal6 = sub_00000001409E9F90(pArg2);
    int nLocal7 = sub_00000001409E9280((D2DynamicPathStrc*)sub_00000001409F41F0(pArg2));
    nLocal2 = 0;
    for (; nLocal2 < 10; ++nLocal2)
    {
        int nLocal8 = nLocal3 + (int)sub_0000000140491090(pLocal5, 40) - 20;
        int nLocal9 = nLocal4 + (int)sub_0000000140491090(pLocal5, 40) - 20;
        if (!sub_0000000140A35740(pLocal1, nLocal8, nLocal9, nLocal6, nLocal7))
        {
            sub_00000001409F5730(pArg2, nLocal8, nLocal9);
            return 1;
        }
    }
    return 0;
}
