// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140F14050;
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
struct Object_140F14050
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0xD];
    unsigned char n99;                      // 0x99
    unsigned char n9A;                      // 0x9A
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140F14050
void sub_0000000140F14050(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    Object_140F14050* pLocal2;
    int nLocal3;
    switch ((int)nLocal1)
    {
    case 1:
        UNITS_ChangeAnimMode(pArg2, 2);
        break;
    case 2:
        pLocal2 = (Object_140F14050*)(&pArg1->tState);
        nLocal3 = RoomGetLevelID(UnitGetRoom(pArg2));
        if (nLocal3 == 1)
        {
            ++pLocal2->n88;
            if (pLocal2->n88 > 5)
                pLocal2->n9A = 1;
            if (pLocal2->n9A)
                UNITS_ChangeAnimMode(pArg2, 3);
        }
        else if (pLocal2->n99)
            UNITS_ChangeAnimMode(pArg2, 3);
        break;
    case 3:
        UNITS_ChangeAnimMode(pArg2, 4);
    }
    EVENT_SetEvent(pArg1->pGame, (Unit*)pArg2, 7, pArg1->pGame->n170 + 25, 0, 0, 0);
}
