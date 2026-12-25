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

void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
int sub_00000001409D8CF0(void*, void*, int);   // 0x00000001409D8CF0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140BFA630
bool sub_0000000140BFA630(UNIT* pArg1, int nArg2, void* pArg3)
{
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg1);
    int nLocal2 = sub_00000001409D8CF0(pArg1, pArg3, pLocal1->dwGameFrame);
    if (nLocal2 >= 0)
    {
        EVENT_SetEvent((Game*)pLocal1, (Unit*)pArg1, 12, nLocal2, 185, 0, 0);
        sub_00000001409164B0(pArg3, nLocal2);
    }
    return nLocal2 == -1;
}
