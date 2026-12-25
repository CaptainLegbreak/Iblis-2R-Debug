// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140CC0E60;
struct UNIT;
struct Object_140CC0E60
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void D2GAME_AICORE_WalkToOwner(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90

// 0x0000000140CC0E60
int sub_0000000140CC0E60(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140CC0E60** pArg3)
{
    Object_140CC0E60* pLocal1 = *pArg3;
    if (pLocal1->n3C != -1)
    {
        int nLocal2;
        unsigned char nLocal3;
        if (!(nLocal2 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 679), (nLocal3 = pArg1->n106, sub_000000014049F0B0(nLocal3, nLocal2, 2))))
        {
            pLocal1->n3C = -1;
            return 0;
        }
        UNIT* pLocal4 = (UNIT*)SUNIT_GetServerUnit(pArg1, pLocal1->n40, pLocal1->n3C);
        if (!pLocal4)
        {
            pLocal1->n3C = -1;
            return 0;
        }
        if (UnitIsDead(pLocal4))
        {
            pLocal1->n3C = -1;
            return 0;
        }
        int nLocal5 = sub_0000000140E8FF90(pArg2, pLocal4);
        if (nLocal5 <= 1 && pLocal1->n40 == 0)
        {
            if (sub_0000000140CC88D0(pArg1, pArg2, pLocal4, 19, 1))
                return 1;
            D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal4, 19, 0);
            return 1;
        }
        if (nLocal5 > 20)
        {
            sub_0000000140CC9B00(pArg2, 7, 0, 40);
            D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal4, 19, 0);
            return 1;
        }
    }
    return 0;
}
