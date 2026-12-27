// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C16DB0;
struct Object_140C16F40;
struct D2GameStrc;
struct Object_140C18400_1;
struct UNIT;
struct Object_140C19960;
struct Object_140C19960
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* _unk0x18[3];
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void MONSTERMODE_GetModeChangeInfo(void*, int, Object_140C16DB0*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40
void sub_0000000140C17570(D2GameStrc*, void*, int, int, int, int);   // 0x0000000140C17570
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C19500(UNIT*, int);   // 0x0000000140C19500
UNIT* SUNIT_GetTargetUnit(void*, void*);   // 0x0000000140C9B350

// 0x0000000140C19960
void sub_0000000140C19960(void* pArg1, void* pArg2)
{
    sub_0000000140C19500((UNIT*)pArg2, UnitGetMode((UNIT const*)pArg2));
    Object_140C19960 tLocal1;
    MONSTERMODE_GetModeChangeInfo(pArg2, 8, (Object_140C16DB0*)(&tLocal1));
    tLocal1.p10 = SUNIT_GetTargetUnit(pArg1, pArg2);
    D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal1), 1);
    sub_0000000140C17570((D2GameStrc*)pArg1, pArg2, 2, 0, 0, 0);
}
