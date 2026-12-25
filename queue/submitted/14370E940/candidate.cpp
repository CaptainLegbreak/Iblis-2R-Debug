// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370E940;
struct Object_14370E940_1;
struct Object_14370E940_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
};
struct Object_14370E940
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
};

// 0x000000014370E940
void sub_000000014370E940(Object_14370E940** pArg1, Object_14370E940_1* pArg2)
{
    switch ((*pArg1)->n00)
    {
    case 1:
        pArg2->n00 = 1;
        pArg2->n08 = (*pArg1)->n08;
        pArg2->n09 = (*pArg1)->n09;
        break;
    case 3:
        pArg2->n00 = 3;
        pArg2->n08 = (*pArg1)->n08;
        pArg2->n09 = (*pArg1)->n09;
        pArg2->n0A = (*pArg1)->n0A;
        break;
    case 2:
        pArg2->n00 = 2;
        pArg2->n08 = (*pArg1)->n08;
        pArg2->n09 = (*pArg1)->n09;
        pArg2->n0A = (*pArg1)->n0A;
        break;
    case 0:
        pArg2->n00 = 0;
    }
}
