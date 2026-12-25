// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MonsterModeEvent;
struct Object_140C19640;
struct UNIT;
struct Object_140C19640
{
    char _unk0x00[0x1FA];
    unsigned char n1FA;                     // 0x1FA
};
struct D2MonsterModeEvent
{
    void* _unk0x00[2];
    UNIT* pOwner;                           // 0x10
    void* _unk0x18[4];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

extern unsigned char g_00000001499C75E0[];   // 0x00000001499C75E0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void sub_0000000140C16DB0(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
void sub_0000000140C17570(void*, void*, int, int, int, int);   // 0x0000000140C17570
void sub_0000000140C19500(void*, int);   // 0x0000000140C19500
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void SUNIT_SetUninterruptable(UNIT*, int);   // 0x0000000140C9DDD0

// 0x0000000140C19640
void sub_0000000140C19640(D2GameStrc* pArg1, UNIT* pArg2)
{
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    int nLocal2 = sub_00000001403A8EA0(pArg2);
    short nLocal3 = sub_00000001403A8E10(pArg1->nDataSet, nLocal2);
    Object_140C19640* pLocal4 = (Object_140C19640*)sub_00000001403A85A0(pArg1->nDataSet, nLocal2);
    sub_0000000140C19500(pArg2, nLocal1);
    if (pLocal4->n1FA)
    {
        if (nLocal3 == 110 && nLocal1 == 8)
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
        if (nLocal3 == 247 && nLocal1 == 14)
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
        if (nLocal3 == 136 && (nLocal1 == 10 || nLocal1 == 11))
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
        if (nLocal3 == 230 || nLocal3 == 231)
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
        if (nLocal3 == 118 && nLocal1 == 2)
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
        if (nLocal3 == 403)
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
    }
    if (g_00000001499C75E0[(int)nLocal1])
    {
        UNITS_ChangeAnimMode(pArg2, 1);
        sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
        return;
    }
    if (StatsGetState(pArg2, 54))
    {
        SUNIT_SetUninterruptable(pArg2, 0);
        if (UnitIsDead(pArg2))
            return;
    }
    D2MonsterModeEvent tLocal5;
    sub_0000000140C16DB0(pArg2, 1, &tLocal5);
    tLocal5.pOwner = Validate(pArg1, pArg2);
    D2GAME_ModeChange(pArg1, &tLocal5, 1);
}
