// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B87DC0;
struct Object_140B87DC0_1;
struct Object_140B87DC0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B87DC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_0000000140B877A0(unsigned char, void*, void*, int, int);   // 0x0000000140B877A0

// 0x0000000140B87DC0
void sub_0000000140B87DC0(unsigned char nArg1, void* pArg2)
{
    Object_140B87DC0 tLocal1;
    tLocal1.n00 = 395;
    tLocal1.n04 = 411;
    tLocal1.n08 = 400;
    tLocal1.n0C = 398;
    Object_140B87DC0_1 tLocal2;
    tLocal2.n00 = 404;
    tLocal2.n04 = 405;
    tLocal2.n08 = 406;
    tLocal2.n0C = 407;
    sub_0000000140B877A0(nArg1, pArg2, &tLocal1, 4, 0);
    sub_0000000140B877A0(nArg1, pArg2, &tLocal2, 4, 1);
}
