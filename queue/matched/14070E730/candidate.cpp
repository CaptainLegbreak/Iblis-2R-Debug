// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14070E730;
struct UNIT;
struct Object_14070E730
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};

void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void sub_000000014070D6C0(void*, int);   // 0x000000014070D6C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014070E730
void sub_000000014070E730(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070E730* pLocal2 = (Object_14070E730*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    int nLocal3 = pLocal2->an02[0] >= 0 ? pLocal2->an02[0] : -1;
    int nLocal4 = pLocal2->an02[1] >= 0 ? pLocal2->an02[1] : -1;
    int nLocal5 = pLocal2->an02[2] >= 0 ? pLocal2->an02[2] : -1;
    if (nLocal3 != -1)
    {
        sub_000000014070D6C0(pArg1, nLocal3);
        sub_000000014070D6C0(pArg1, nLocal3 + 1);
    }
    if (nLocal4 != -1)
    {
        sub_000000014070D6C0(pArg1, nLocal4);
        sub_000000014070D6C0(pArg1, nLocal4 + 1);
    }
    if (nLocal5 != -1)
    {
        sub_000000014070D6C0(pArg1, nLocal5);
        sub_000000014070D6C0(pArg1, nLocal5 + 1);
    }
}
