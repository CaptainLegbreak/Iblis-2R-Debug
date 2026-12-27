// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140D81190;
struct Object_140E15620;
struct D2QuestDataStrc;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    Object_140C9ED20* pGame;            // 0x08
};
struct Object_140E15620
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
    char _unk0x18[0x8];
    int an20[1];                            // 0x20
    char _unk0x24[0x8];
    unsigned char an2C[1];                  // 0x2C
    char _unk0x2D[0x3];
    int an30[1];                            // 0x30
    char _unk0x34[0x8];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x3];
    int n40;                                // 0x40
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140D81190(Object_140D81190*, unsigned short, unsigned short, unsigned char);   // 0x0000000140D81190
bool sub_0000000140E153E0(D2GameStrc*, unsigned int);   // 0x0000000140E153E0

// 0x0000000140E15620
void sub_0000000140E15620(D2GameStrc* pArg1, D2QuestDataStrc* pArg2, Object_140E15620* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (pArg3->an2C[nLocal1])
        {
            if (sub_0000000140E153E0(pArg1, pArg3->an20[nLocal1]))
            {
                --pArg3->n40;
                --pArg3->n44;
            }
            else
                sub_0000000140D81190((Object_140D81190*)pArg1, 1, (unsigned short)(nLocal1 + 540), 4);
            pArg3->an2C[nLocal1] = 0;
        }
    }
    pArg3->n48 = 0;
    nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        pArg3->an3C[nLocal1] = 0;
        UNIT* pLocal2 = (UNIT*)SUNIT_GetServerUnit(pArg2->pGame, 2, pArg3->an14[nLocal1]);
        if (pLocal2)
            UNITS_ChangeAnimMode(pLocal2, 0);
        pArg3->an30[nLocal1] = 0;
    }
    pArg3->n4C = 0;
    UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, pArg3->n50);
    if (pLocal3)
        UNITS_ChangeAnimMode(pLocal3, 0);
}
