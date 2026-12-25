// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140C231B0)(void*, void*, void*);
struct D2GameStrc;
struct Object_140AE6180;
struct Object_140BC19B0;
struct Object_140C231B0;
struct Object_140C231B0_1;
struct Object_140C2DC50;
struct Object_140C2DC50_1;
struct Object_140E770C0_1;
struct ROOM;
struct UNIT;
struct Object_140C231B0_1
{
    ROOM* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_140C231B0* p10;                  // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140C231B0
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x2C];
};
struct Object_140AE6180
{
    void* _unk0x00[3];
};
struct Object_140C2DC50
{
    char _unk0x00[0x180];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

void* sub_000000014048CC30(void*);   // 0x000000014048CC30
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014048D490(void*);   // 0x000000014048D490
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_00000001409D83B0(int, int, void*, int);   // 0x00000001409D83B0
// iblis: differs the class name of a placeholder constructor is not the function's name
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140AE6180(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void* Damage_14034DCB0(Object_140C2DC50*, Object_140C2DC50_1*);   // 0x0000000140C2DC50
void sub_0000000140C305C0(D2GameStrc*, UNIT*, UNIT*, Object_140E770C0_1*);   // 0x0000000140C305C0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140C231B0
int sub_0000000140C231B0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, Object_140C2DC50_1* pArg6, int nArg7, int nArg8, Fn_140C231B0 pArg9, int nArg10)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pLocal1, nArg3, nArg4);
    if (nArg10 == 0)
        nArg10 = 0x583;
    Object_140C231B0 tLocal2 = {};
    tLocal2.n00 = nArg10;
    tLocal2.n20 = nArg3;
    tLocal2.n24 = nArg4;
    tLocal2.n28 = nArg5;
    Object_140AE6180 tLocal3;
    sub_000000014048CC30(&tLocal3);
    Object_140C231B0_1 tLocal4 = {};
    tLocal4.p00 = pLocal1;
    tLocal4.p08 = nullptr;
    tLocal4.p10 = &tLocal2;
    tLocal4.n18 = 0;
    tLocal4.n1C = nArg3;
    tLocal4.n20 = nArg4;
    tLocal4.n24 = nArg5;
    sub_0000000140AE6180(pArg1->nDataSet, &tLocal3);
    UNIT* pLocal5 = SUNIT_GetOwner(pArg1, pArg2);
    UNIT* pLocal6 = nullptr;
    if (pLocal5)
        pLocal6 = SUNIT_GetOwner(pArg1, pLocal5);
    if (!pLocal5)
    {
        int nLocal7 = 0;
        sub_000000014048CD00(&tLocal3);
        return nLocal7;
    }
    int nLocal8 = 0;
    Object_140AE6180* pLocal9 = &tLocal3;
    UNIT** pLocal10 = (UNIT**)sub_000000014048D3C0(pLocal9);
    for (UNIT** pLocal11 = (UNIT**)sub_000000014048D490(pLocal9); pLocal10 != pLocal11; ++pLocal10)
    {
        UNIT* pLocal12 = *pLocal10;
        if ((pLocal6 != pLocal12 || nArg8 != 0) && (pLocal5 != pLocal12 || nArg7 != 0) && sub_0000000140C9D9E0(pArg1, pLocal5, pLocal12) && sub_00000001409D83B0(nArg3, nArg4, pLocal12, 0x805))
        {
            Object_140C2DC50 tLocal13;
            Damage_14034DCB0(&tLocal13, pArg6);
            if (pArg9)
            {
                if (pArg9(pArg1, pArg2, pLocal12))
                {
                    sub_0000000140C305C0(pArg1, pArg2, pLocal12, (Object_140E770C0_1*)(&tLocal13));
                    nLocal8 = 1;
                }
            }
            else
            {
                sub_0000000140C305C0(pArg1, pArg2, pLocal12, (Object_140E770C0_1*)(&tLocal13));
                nLocal8 = 1;
            }
            sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal13));
        }
    }
    int nLocal14 = nLocal8;
    sub_000000014048CD00(&tLocal3);
    return nLocal14;
}
