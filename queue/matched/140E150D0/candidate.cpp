// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140C9ED20;
struct Object_140E150D0;
struct Object_140E150D0_1;
struct Object_140E150D0_2;
struct UNIT;
struct Unit;
struct Object_140E150D0_2
{
    char _unk0x00[0x98];
    unsigned int an98[1];                   // 0x98
};
struct Object_140E150D0_1
{
    char _unk0x00[0x8];
    Object_140C9ED20* p08;                  // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140E150D0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    int n0C;                                // 0x0C
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int an14[1];                            // 0x14
    char _unk0x18[0x18];
    int an30[1];                            // 0x30
    char _unk0x34[0x8];
    unsigned char an3C[1];                  // 0x3C
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140E150D0
bool sub_0000000140E150D0(Game* pArg1, Object_140E150D0_1* pArg2)
{
    Object_140E150D0* pLocal1 = (Object_140E150D0*)(&pArg2->n20);
    unsigned char nLocal2 = 0;
    if (pLocal1->n0C != 0 || !pLocal1->n11)
    {
        pLocal1->n04 = 0;
        return true;
    }
    for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        if (pLocal1->an3C[nLocal3])
        {
            UNIT* pLocal4 = (UNIT*)SUNIT_GetServerUnit(pArg2->p08, 2, pLocal1->an14[nLocal3]);
            if (pLocal4)
            {
                UNITS_ChangeAnimMode(pLocal4, 1);
                int nLocal5 = UNITS_GetUnitClassId(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 108);
                unsigned char nLocal6 = pArg1->n106;
                Object_140E150D0_2* pLocal7 = (Object_140E150D0_2*)sub_0000000140A82780(nLocal6, nLocal5);
                EVENT_SetEvent(pArg1, (Unit*)pLocal4, 1, (pLocal7->an98[1] >> 8) + pArg1->n170, 0, 0, 0);
                pLocal1->an3C[nLocal3] = 0;
                pLocal1->an30[nLocal3] = 2;
            }
            else
                nLocal2 = 1;
        }
    }
    if (nLocal2)
        return false;
    pLocal1->n04 = 0;
    return true;
}
