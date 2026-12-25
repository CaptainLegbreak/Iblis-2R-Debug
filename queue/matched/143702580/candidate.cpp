// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143702580;
struct Object_143702580_1;
struct Object_143702580_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    unsigned short n0C;                     // 0x0C
};
struct Object_143702580
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
};

void sub_0000000143701540(void*);   // 0x0000000143701540

// 0x0000000143702580
void sub_0000000143702580(Object_143702580_1* pArg1, int nArg2)
{
    Object_143702580 tLocal1;
    tLocal1.n14 = pArg1->n00 - 0x76C;
    tLocal1.n10 = pArg1->n02 - 1;
    tLocal1.n0C = pArg1->n06;
    tLocal1.n08 = pArg1->n08;
    tLocal1.n04 = pArg1->n0A;
    tLocal1.n00 = pArg1->n0C;
    tLocal1.n20 = nArg2;
    sub_0000000143701540(&tLocal1);
}
