// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140E0DB30;
struct Object_140E0DB30_1;
struct UNIT;
struct Unit;
struct Object_140E0DB30_1
{
    char _unk0x00[0x8];
    Game* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140E0DB30
{
    char _unk0x00[0xEC];
    int anEC[1];                            // 0xEC
    char _unk0xF0[0xC];
    int anFC[1];                            // 0xFC
    char _unk0x100[0x8];
    unsigned char an108[1];                 // 0x108
    char _unk0x109[0x2];
    unsigned char an10B[1];                 // 0x10B
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E0DB30
void sub_0000000140E0DB30(Object_140E0DB30_1* pArg1, UNIT* pArg2)
{
    int nLocal1 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 0x416);
    Object_140E0DB30* pLocal2 = (Object_140E0DB30*)(&pArg1->n20);
    unsigned char nLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        if (nLocal1 == pLocal2->anEC[nLocal4])
        {
            nLocal3 = 1;
            break;
        }
    }
    if (!nLocal3)
        return;
    switch ((int)UNITS_GetUnitMode((UNIT const*)pArg2))
    {
    case 1:
        UNITS_ChangeAnimMode(pArg2, 2);
        break;
    case 2:
        if (pLocal2->an108[nLocal4] == 1)
            ++pLocal2->anFC[nLocal4];
        if (pLocal2->anFC[nLocal4] > 5)
            pLocal2->an10B[nLocal4] = 1;
        if (pLocal2->an10B[nLocal4])
            UNITS_ChangeAnimMode(pArg2, 3);
        break;
    case 3:
        UNITS_ChangeAnimMode(pArg2, 4);
    }
    EVENT_SetEvent(pArg1->p08, (Unit*)pArg2, 7, pArg1->p08->n170 + 25, 0, 0, 0);
}
