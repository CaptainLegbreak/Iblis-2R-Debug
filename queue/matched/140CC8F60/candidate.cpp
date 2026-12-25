// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MonsterModeEvent;
struct UNIT;
struct D2MonsterModeEvent
{
    void* _unk0x00[3];
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    void* _unk0x20[3];
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_00000001409A26A0(void*, void*);   // 0x00000001409A26A0
void sub_0000000140C16DB0(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the result is used here

// 0x0000000140CC8F60
int sub_0000000140CC8F60(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, UNIT* pArg4, int nArg5)
{
    int nLocal1 = sub_00000001409A26A0(pArg2, pArg4);
    int nLocal2 = UNITS_GetXPosition(pArg4);
    int nLocal3 = UNITS_GetYPosition(pArg4);
    int nLocal4 = nArg5;
    int nLocal5 = 0;
    if (nLocal1 != 0)
    {
        nLocal4 = UNITS_GetXPosition(pArg2) - nLocal2;
        nLocal4 *= nArg5;
        nLocal4 /= nLocal1;
        nLocal5 = UNITS_GetYPosition(pArg2) - nLocal3;
        nLocal5 *= nArg5;
        nLocal5 /= nLocal1;
    }
    else
        return 0;
    nLocal2 += nLocal4;
    nLocal3 += nLocal5;
    D2MonsterModeEvent tLocal6;
    sub_0000000140C16DB0(pArg2, 2, &tLocal6);
    tLocal6.nX = nLocal2;
    tLocal6.nY = nLocal3;
    return D2GAME_ModeChange(pArg1, &tLocal6, 1);
}
