// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B881B0;
struct Object_140B881B0_1;
struct Object_140B881B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B881B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};

void sub_0000000140B877A0(unsigned char, void*, void*, int, int);   // 0x0000000140B877A0

// 0x0000000140B881B0
void sub_0000000140B881B0(unsigned char nArg1, void* pArg2)
{
    Object_140B881B0 tLocal1;
    tLocal1.n00 = 401;
    tLocal1.n04 = 402;
    tLocal1.n08 = 406;
    tLocal1.n0C = 407;
    tLocal1.n10 = 403;
    Object_140B881B0_1 tLocal2;
    tLocal2.n00 = 392;
    tLocal2.n04 = 393;
    sub_0000000140B877A0(nArg1, pArg2, &tLocal1, 5, 0);
    sub_0000000140B877A0(nArg1, pArg2, &tLocal2, 2, 1);
}
