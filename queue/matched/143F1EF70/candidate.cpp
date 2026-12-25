// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F1EF70;
struct Object_143F1EF70
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
};

// 0x0000000143F1EF70
void* sub_0000000143F1EF70(Object_143F1EF70* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n02 = nArg3;
    return pArg1;
}
