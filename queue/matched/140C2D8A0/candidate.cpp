// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C2D8A0;
struct Object_140C2D8A0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

// 0x0000000140C2D8A0
void* sub_0000000140C2D8A0(Object_140C2D8A0* pArg1, unsigned char* pArg2, unsigned char* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->n01 = *pArg3;
    return pArg1;
}
