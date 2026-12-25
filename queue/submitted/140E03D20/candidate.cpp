// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_0000000140C173C0(void*, int);   // 0x0000000140C173C0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140E03D20
void sub_0000000140E03D20(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    unsigned int nLocal1 = UNITS_GetUnitMode((UNIT const*)pArg2);
    if (nLocal1 == 1)
    {
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 2, pArg1->dwGameFrame + 2, 0, 0, 0);
    }
    if (nLocal1 != 12 && nLocal1 != 0)
    {
        int nLocal2 = sub_00000001403A8EA0(pArg2);
        unsigned char nLocal3 = pArg1->nDataSet;
        switch (sub_00000001403A8E10(nLocal3, nLocal2))
        {
        case 110:
        case 118:
        case 136:
        case 247:
            EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 2, pArg1->dwGameFrame + 2, 0, 0, 0);
            return;
        }
        if (nArg3 && !sub_0000000140C173C0(pArg2, nLocal1))
        {
            EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 2, pArg1->dwGameFrame + 2, 0, 0, 0);
        }
    }
}
