// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14070FA40;
struct UNIT;
struct Object_14070FA40
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};

void sub_000000014053C230(void*, int, int);   // 0x000000014053C230
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x000000014070FA40
void sub_000000014070FA40(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_14070FA40* pLocal2 = (Object_14070FA40*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    int nLocal3 = pLocal2->an02[0];
    int nLocal4 = pLocal2->an02[1];
    if (nLocal3 >= 0 && nLocal4 >= nLocal3)
    {
        for (int nLocal5 = nLocal3; nLocal5 <= nLocal4; ++nLocal5)
        {
            sub_000000014053C230(pArg1, 0, nLocal5);
        }
    }
    int nLocal6 = pLocal2->an02[2];
    int nLocal7 = pLocal2->an02[3];
    if (nLocal6 >= 0 && nLocal7 >= nLocal6)
    {
        for (int nLocal8 = nLocal6; nLocal8 <= nLocal7; ++nLocal8)
        {
            sub_000000014053C230(pArg1, 0, nLocal8);
        }
    }
}
