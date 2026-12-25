// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct Object_140CB1990;
struct Object_140CB1990_1;
struct Object_140CB1990_2;
struct UNIT;
struct Object_140CB1990_2
{
    void* _unk0x00[3];
};
struct Object_140CB1990_1
{
    void* _unk0x00[5];
};
struct Object_140CB1990
{
    void* _unk0x00[3];
};
struct Object_140C16DB0
{
    void* _unk0x00[6];
};

extern char g_0000000145D2DCF3[];   // 0x0000000145D2DCF3
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void MONSTERMODE_GetModeChangeInfo(void*, int, Object_140C16DB0*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40
void MONSTERUNIQUE_MinionCallback_KillMinion(void*, void*);   // 0x0000000140CB1900
void* sub_0000000140CB91B0(void*, void*);   // 0x0000000140CB91B0
void* sub_0000000140CBA610(void*, void*, void*, void*);   // 0x0000000140CBA610
void* sub_0000000140CBAF90(void*, void*);   // 0x0000000140CBAF90
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140CC47F0(void*, void*);   // 0x0000000140CC47F0

// 0x0000000140CB1990
void MONSTERUNIQUE_KillMinions(Object_140C18400_1* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetMode((UNIT const*)pArg2))
        return;
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal1)
        return;
    Object_140CB1990 tLocal2;
    sub_0000000140CBA610(&tLocal2, (void*)MONSTERUNIQUE_MinionCallback_KillMinion, g_0000000145D2DCF3, &pArg1);
    Object_140CB1990_1 tLocal3;
    Object_140CB1990_1* pLocal4 = &tLocal3;
    Object_140CB1990_2 tLocal5;
    Object_140CB1990_2* pLocal6 = &tLocal5;
    sub_0000000140CC47F0(pArg2, sub_0000000140CB91B0(pLocal4, sub_0000000140CBAF90(pLocal6, &tLocal2)));
    sub_0000000140CC45A0(pArg1, pLocal1, -1, 1, 0, 0);
    if (pLocal1 == pArg2)
        return;
    if (!pLocal1 || UnitGetType(pLocal1) != 1)
        return;
    Object_140C16DB0 tLocal7;
    MONSTERMODE_GetModeChangeInfo(pLocal1, 0, &tLocal7);
    D2GAME_ModeChange(pArg1, (Object_140C16F40*)(&tLocal7), 1);
}
