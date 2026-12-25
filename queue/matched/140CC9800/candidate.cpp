// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2MonsterModeEvent;
struct UNIT;
struct D2MonsterModeEvent
{
    void* _unk0x00[2];
    void* pOwner;                           // 0x10
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    void* _unk0x20[2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
int sub_0000000140B99640(void*);   // 0x0000000140B99640
void sub_0000000140C16DB0(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the result is used here

// 0x0000000140CC9800
int sub_0000000140CC9800(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    if (nArg3 < 0 || nArg3 >= DataTablesGetNumSkills(pArg1->nDataSet))
        return 0;
    D2MonsterModeEvent tLocal1;
    sub_0000000140C16DB0(pArg2, 14, &tLocal1);
    int nLocal2 = sub_0000000140B99640(pArg1);
    void* pLocal3 = sub_00000001409D4A50(pArg2, nArg3, -1);
    sub_00000001409F6540(pArg2, pLocal3, nLocal2);
    sub_00000001409E9DD0(sub_00000001409F41F0(pArg2), true);
    tLocal1.pOwner = pArg4;
    tLocal1.nX = nArg5;
    tLocal1.nY = nArg6;
    return D2GAME_ModeChange(pArg1, &tLocal1, 0);
}
