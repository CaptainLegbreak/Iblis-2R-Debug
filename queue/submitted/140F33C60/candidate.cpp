// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140F33C60;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct Unit;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    Game* pGame;                        // 0x08
    char _unk0x10[0x10];
    unsigned char tState;               // 0x20
};
struct Object_140F33C60
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140F33C60
void sub_0000000140F33C60(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    Object_140F33C60* pLocal1 = (Object_140F33C60*)(&pArg1->tState);
    if (pLocal1->n0C == 2)
    {
        unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg2);
        if (nLocal2 == 2)
            return;
        ROOM* pLocal3 = UnitGetRoom(pArg2);
        UNIT* pLocal4 = (UNIT*)sub_000000014090E170(pLocal3);
        while (pLocal4)
        {
            if (!UnitGetType(pLocal4) && (unsigned int)sub_00000001409A2640(pLocal4, pArg2) < 18)
            {
                if (nLocal2 == 0)
                {
                    pLocal1->n10 = 2;
                    UNITS_ChangeAnimMode(pArg2, 1);
                }
                else if (nLocal2 == 1)
                {
                    pLocal1->n10 = 2;
                    UNITS_ChangeAnimMode(pArg2, 2);
                }
                EVENT_SetEvent(pArg1->pGame, (Unit*)pArg2, 7, pArg1->pGame->n170 + 24, 0, 0, 0);
                return;
            }
            pLocal4 = sub_00000001409F4150(pLocal4);
        }
    }
    EVENT_SetEvent(pArg1->pGame, (Unit*)pArg2, 7, pArg1->pGame->n170 + 24, 0, 0, 0);
}
