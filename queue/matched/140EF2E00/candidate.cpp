// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2UnitStrc;
struct Object_140EF2E00;
struct Object_140EF2E00_1;
struct Object_140EF2E00_2;
struct ROOM;
struct UNIT;
struct Object_140EF2E00_2
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140EF2E00_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140EF2E00
{
    Object_140EF2E00_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EF2E00_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EF2E00
void sub_0000000140EF2E00(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF2E00* pArg3)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1 || UnitIsDead(pLocal1))
    {
        sub_0000000140C1F650(pArg1, pArg2, nullptr, 1);
        return;
    }
    UNIT* pLocal2 = pArg3->p10;
    Object_140EF2E00_1* pLocal3 = pArg3->p28;
    int nLocal4 = pArg3->n24;
    unsigned char nLocal5 = pArg3->n38;
    D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg2);
    if (pArg3->p00->n4C == 0)
    {
        int nLocal7 = pLocal3->an9C[(unsigned long long)(unsigned int)nLocal5];
        nLocal7 += sub_0000000140491090(pLocal6, nLocal7);
        nLocal7 *= 25;
        pArg3->p00->n4C = pArg1->nFrame + nLocal7;
    }
    if (UnitIsDead(pArg2))
    {
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        int nLocal8 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1953);
        int nLocal9 = UnitGetType(pArg2);
        ROOM* pLocal10 = UnitGetRoom(pArg2);
        sub_000000014090CBB0(pLocal10, nLocal9, nLocal8);
        UNITS_FreeCollisionPath(pArg2);
        UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)pArg2);
        sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pArg2);
        return;
    }
    if (pArg1->nFrame > pArg3->p00->n4C)
    {
        sub_0000000140C1F650(pArg1, pArg2, nullptr, 1);
        return;
    }
    if (nLocal4 != 0 && sub_0000000140491090(pLocal6, 100) < pLocal3->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal3->an96[(unsigned long long)(unsigned int)nLocal5]);
}
