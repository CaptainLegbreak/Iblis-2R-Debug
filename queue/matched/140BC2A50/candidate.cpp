// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UnitStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Object_140BC2A50;
struct Object_140BC2A50_1;
struct Object_140BC2A50_2;
struct Object_140BC2A50
{
    void* p00;                          // 0x00
};
struct Object_140BC2A50_1
{
    Object_140BC2A50_2* p00;            // 0x00
    Object_140BC2A50* p08;              // 0x08
};
struct Object_140BC2A50_2
{
    void* p00;                          // 0x00
};

void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BC2A50
void sub_0000000140BC2A50(Object_140BC2A50_1* pArg1)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg1->p08->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1779);
    void* pLocal2 = UnitGetRoom((UNIT*)pArg1->p08->p00);
    DUNGEON_AllocDrlgDelete((ROOM*)pLocal2, 1, nLocal1);
    sub_0000000140C98F80((D2GameStrc*)pArg1->p00->p00, (D2UnitStrc*)pArg1->p08->p00);
}
