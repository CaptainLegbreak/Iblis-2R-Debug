// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140E0D820;
struct Object_140E0D820_1;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140E0D820_1
{
    char _unk0x00[0x8];
    Game* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140E0D820
{
    char _unk0x00[0xAD];
    unsigned char nAD;                      // 0xAD
    unsigned char nAE;                      // 0xAE
    char _unk0xAF[0x2D];
    int nDC;                                // 0xDC
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E0D820
void sub_0000000140E0D820(Object_140E0D820_1* pArg1, UNIT* pArg2)
{
    unsigned int nLocal1 = UNITS_GetUnitMode((UNIT const*)pArg2);
    Object_140E0D820* pLocal2;
    int nLocal3;
    switch ((int)nLocal1)
    {
    case 1:
        UNITS_ChangeAnimMode(pArg2, 2);
        break;
    case 2:
        pLocal2 = (Object_140E0D820*)(&pArg1->n20);
        nLocal3 = DUNGEON_GetLevelIdFromRoom(UnitGetRoom(pArg2));
        if (nLocal3 == 109)
        {
            ++pLocal2->nDC;
            if (pLocal2->nDC > 5)
                pLocal2->nAE = 1;
            if (pLocal2->nAE)
                UNITS_ChangeAnimMode(pArg2, 3);
        }
        else if (pLocal2->nAD)
            UNITS_ChangeAnimMode(pArg2, 3);
        break;
    case 3:
        UNITS_ChangeAnimMode(pArg2, 4);
    }
    EVENT_SetEvent(pArg1->p08, (Unit*)pArg2, 7, pArg1->p08->n170 + 25, 0, 0, 0);
}
