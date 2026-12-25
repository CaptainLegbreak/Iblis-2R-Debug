// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct UNIT;
struct Object_140CB1900;
struct Object_140CB1900
{
    void* _unk0x00[6];
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void MONSTERMODE_GetModeChangeInfo(void*, int, Object_140C16DB0*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140CC4A70(UNIT*);   // 0x0000000140CC4A70

// 0x0000000140CB1900
void MONSTERUNIQUE_MinionCallback_KillMinion(void* pArg1, void* pArg2)
{
    sub_0000000140CC4A70((UNIT*)pArg1);
    sub_0000000140CC45A0(pArg2, (UNIT*)pArg1, -1, 1, 0, 0);
    if (!UnitGetMode((UNIT const*)pArg1))
    {
        return;
    }
    Object_140CB1900 tLocal1;
    MONSTERMODE_GetModeChangeInfo(pArg1, 0, (Object_140C16DB0*)(&tLocal1));
    D2GAME_ModeChange((Object_140C18400_1*)pArg2, (Object_140C16F40*)(&tLocal1), 1);
}
