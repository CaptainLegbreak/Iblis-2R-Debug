// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F16D0;
struct Object_1431F16D0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
};

// 0x00000001431F16D0
void* sub_00000001431F16D0(Object_1431F16D0* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5)
{
    pArg1->n00 = nArg2;
    pArg1->n02 = nArg3;
    pArg1->n04 = nArg4;
    pArg1->n06 = nArg5;
    return pArg1;
}
