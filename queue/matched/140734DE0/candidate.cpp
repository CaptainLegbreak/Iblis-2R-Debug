// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140734DE0;
struct Object_140734DE0
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
};

// 0x0000000140734DE0
void* sub_0000000140734DE0(Object_140734DE0* pArg1, short* pArg2, unsigned char* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->n02 = *pArg3;
    return pArg1;
}
