// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14051F160;
struct UNIT;
struct Object_14051F160
{
    char _unk0x00[0x1FA4];
    unsigned char n1FA4;                    // 0x1FA4
};

UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
int sub_00000001403A00E0(UNIT*);   // 0x00000001403A00E0
void sub_000000014051F280(void*, int, int, int);   // 0x000000014051F280

// 0x000000014051F160
void sub_000000014051F160(Object_14051F160* pArg1, UNIT* pArg2, UNIT* pArg3, float fArg4, int nArg5, int nArg6)
{
    if (!pArg2 || !pArg3)
        return;
    unsigned int nLocal1 = sub_000000014039CF70(pArg2);
    if (nLocal1 == -1)
    {
        nLocal1 = sub_000000014039CF70(pArg3);
        if (nLocal1 == -1)
            return;
    }
    UNIT* pLocal2 = sub_000000014039CEC0(nLocal1);
    int nLocal3 = 0;
    if (pArg2 == pLocal2 && (pArg1->n1FA4 || nArg5 != 13 && nArg5 != 0 && nArg5 != 10 && nArg5 != 11))
    {
        if (nArg6 != 80)
            nLocal3 = 1;
    }
    else if (pArg3 == pLocal2)
    {
        if (fArg4 >= 0.25f)
            nLocal3 = 2;
        else if (sub_00000001403A00E0(pArg3) <= 50)
            nLocal3 = 3;
    }
    sub_000000014051F280(pArg1, nLocal1, nLocal3, -1);
}
