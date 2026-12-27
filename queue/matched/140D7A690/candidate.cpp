// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Object_140D7A690_1;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140D7A690_1
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F87A0(UNIT*, int);   // 0x00000001409F87A0
int sub_0000000140A655B0(D2DynamicPathStrc*, void*, void*, unsigned int, int);   // 0x0000000140A655B0
// iblis: differs the caller passes 4 bytes
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
void sub_0000000140C9A590(D2GameStrc*, UNIT*, ROOM*);   // 0x0000000140C9A590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E03D20(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20

// 0x0000000140D7A690
void PLAYERPETS_RelocatePet(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5, int nArg6)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    int nLocal2;
    if (pArg4 && UnitGetAct((UNIT*)pArg2) != sub_00000001409A5C40(pArg1->gameVersion, RoomGetLevelID(pArg4)))
    {
        nLocal2 = sub_0000000140A655B0((D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pArg2), pArg2, 0, 0, 0);
    }
    nLocal2 = sub_0000000140A655B0((D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pArg2), pArg2, pArg4, nArg5, nArg6);
    if (pArg4 != pLocal1)
    {
        sub_00000001409F87A0((UNIT*)pArg2, 1);
        sub_0000000140C9A590((D2GameStrc*)pArg1, (UNIT*)pArg2, (ROOM*)pLocal1);
    }
    unsigned char nLocal3 = sub_00000001409A5C40(pArg1->gameVersion, RoomGetLevelID(UnitGetRoom((UNIT*)pArg2)));
    UNITS_SetDrlgAct((UNIT*)pArg2, nLocal3, (D2DrlgActStrc*)((Object_140D7A690_1*)((Class_140BA3D00*)(&pArg1->n190))->operator[]((void*)(unsigned long long)(unsigned int)nLocal3))->p00);
    sub_00000001409F5BD0((UNIT*)pArg2, 1);
    sub_0000000140A81DE0((UNIT*)pArg2);
    unsigned char nLocal4 = 1;
    sub_0000000140E03D20((D2GameStrc*)pArg1, (UNIT*)pArg2, 1);
    if (!MONSTERS_IsDead((UNIT*)pArg2) && sub_00000001409F41F0((UNIT*)pArg2))
    {
        PATH_SetFootprintCollisionMask(sub_00000001409F41F0((UNIT*)pArg2), 256);
    }
}
