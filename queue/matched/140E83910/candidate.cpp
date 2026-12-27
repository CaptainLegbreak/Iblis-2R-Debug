// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Object_140E83910;
struct Object_140E83910
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[2];
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140D8FA80(void*);   // 0x0000000140D8FA80
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same
void* OBJMODE_DropFromChestTCWithQuality(void*, int);   // 0x0000000140E81E00
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E83910
void* sub_0000000140E83910(void* pArg1, void* pArg2)
{
    Object_140E83910 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.p08 = pArg2;
    tLocal1.p18 = sub_0000000140D99D20((D2GameStrc*)pArg1, UnitGetRoom((UNIT*)pArg2));
    tLocal1.p10 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, sub_0000000140D8FA80(pArg2));
    return OBJMODE_DropFromChestTCWithQuality(&tLocal1, 0);
}
