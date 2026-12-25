// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_14090DB00;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x1D8];
    void* ap1D8[1];                         // 0x1D8
};

void sub_000000014090DB00(Object_14090DB00*);   // 0x000000014090DB00
void sub_000000014090DB40(void*);   // 0x000000014090DB40
void sub_00000001409E82A0(void*);   // 0x00000001409E82A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140D89FE0(void*, void*, int, int);   // 0x0000000140D89FE0

// 0x0000000140C9F4A0
void sub_0000000140C9F4A0(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (UnitGetType(pArg1) != 1)
        return;
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg1);
    if (!pLocal1)
        return;
    if (nArg4 != 0)
        sub_0000000140D89FE0(&pLocal1->ap1D8[0], pArg1, nArg2, nArg3);
    if (nArg2 != nArg3)
    {
        ROOM* pLocal2 = UnitGetRoom(pArg1);
        if (pLocal2)
        {
            if (nArg3 == 2)
                sub_000000014090DB00((Object_14090DB00*)pLocal2);
            else if (nArg2 == 2)
                sub_000000014090DB40(pLocal2);
        }
        if (!MONSTERS_IsDead(pArg1))
            sub_00000001409E82A0(pArg1);
    }
}
