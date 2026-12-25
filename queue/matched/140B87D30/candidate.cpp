// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B87D30;
struct Object_140B87D30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
};

void sub_0000000140B877A0(unsigned char, void*, void*, int, int);   // 0x0000000140B877A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B87D30
void sub_0000000140B87D30(unsigned char nArg1, void* pArg2)
{
    Object_140B87D30 tLocal1;
    tLocal1.n00 = 395;
    tLocal1.n04 = 411;
    tLocal1.n08 = 401;
    tLocal1.n0C = 402;
    tLocal1.n10 = 399;
    tLocal1.n14 = 398;
    tLocal1.n18 = 403;
    sub_0000000140B877A0(nArg1, pArg2, &tLocal1, 7, 0);
}
