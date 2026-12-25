// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B87ED0;
struct Object_140B87ED0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_0000000140B877A0(unsigned char, void*, void*, int, int);   // 0x0000000140B877A0

// 0x0000000140B87ED0
void sub_0000000140B87ED0(unsigned char nArg1, void* pArg2)
{
    Object_140B87ED0 tLocal1;
    tLocal1.n00 = 411;
    tLocal1.n04 = 399;
    tLocal1.n08 = 398;
    tLocal1.n0C = 403;
    int nLocal2 = 395;
    sub_0000000140B877A0(nArg1, pArg2, &tLocal1, 4, 0);
    sub_0000000140B877A0(nArg1, pArg2, &nLocal2, 1, 1);
    sub_0000000140B877A0(nArg1, pArg2, &nLocal2, 1, 1);
}
