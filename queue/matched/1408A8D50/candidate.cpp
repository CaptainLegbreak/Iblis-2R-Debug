// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_000000014048E7B0(int, int, int, int);   // 0x000000014048E7B0
int sub_000000014072E590(unsigned char, int);   // 0x000000014072E590
int sub_0000000140899E90(unsigned char, int);   // 0x0000000140899E90
int sub_00000001408A0F50(unsigned char, int);   // 0x00000001408A0F50
int sub_00000001408AC0D0(unsigned char, int);   // 0x00000001408AC0D0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001408A8D50
int sub_00000001408A8D50(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = sub_000000014072E590(nLocal1, nArg2);
    int nLocal3 = sub_0000000140899E90(nLocal1, nArg2) * 1000 / 25;
    int nLocal4 = sub_00000001408AC0D0(nLocal1, nArg2) * 1000 / 25;
    int nLocal5 = sub_00000001408A0F50(nLocal1, nArg2) * 1000 / 25;
    sub_000000014048E7B0(nLocal2, nLocal3, nLocal4, nLocal5);
    return 1;
}
