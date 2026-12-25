// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B88020;
struct Object_140B88020
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};

void sub_0000000140B877A0(unsigned char, void*, void*, int, int);   // 0x0000000140B877A0

// 0x0000000140B88020
void sub_0000000140B88020(unsigned char nArg1, void* pArg2)
{
    Object_140B88020 tLocal1;
    tLocal1.n00 = 395;
    tLocal1.n04 = 400;
    tLocal1.n08 = 398;
    tLocal1.n0C = 404;
    tLocal1.n10 = 405;
    int nLocal2 = 411;
    sub_0000000140B877A0(nArg1, pArg2, &tLocal1, 5, 0);
    sub_0000000140B877A0(nArg1, pArg2, &nLocal2, 1, 1);
    sub_0000000140B877A0(nArg1, pArg2, &nLocal2, 1, 1);
}
