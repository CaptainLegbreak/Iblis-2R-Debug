// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740

// 0x0000000140CC9980
void sub_0000000140CC9980(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (nArg3 == 0)
        nArg3 = 1;
    if (UNITS_GetUnitMode((UNIT const*)pArg2) != 1)
        sub_0000000140CC9740(pArg1, pArg2, 1, pArg2);
    EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 2, pArg1->dwGameFrame + nArg3, 0, 0, 0);
}
