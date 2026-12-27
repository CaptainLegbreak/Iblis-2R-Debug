// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2ObjectParamStrc;
struct ROOM;
struct UNIT;
struct Object_140E82610;
struct Object_140E82610
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same
unsigned short OBJRGN_GetTrapMonsterId(void*);   // 0x0000000140D9A190
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E87F70(D2ObjectParamStrc*, unsigned short, int);   // 0x0000000140E87F70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E82610
void sub_0000000140E82610(D2GameStrc* pArg1, void* pArg2)
{
    Object_140E82610 tLocal1;
    tLocal1.p18 = sub_0000000140D99D20((D2GameStrc*)pArg1, UnitGetRoom((UNIT*)pArg2));
    tLocal1.p08 = pArg2;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = 0;
    int nLocal2 = (int)sub_0000000140490FC0(tLocal1.p18, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x40B) + 1;
    short nLocal3 = (short)OBJRGN_GetTrapMonsterId(&tLocal1);
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetMonsterCount(pArg1->gameVersion))
    {
        return;
    }
    int nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_0000000140E87F70((D2ObjectParamStrc*)(&tLocal1), (unsigned short)nLocal3, 8);
    }
}
