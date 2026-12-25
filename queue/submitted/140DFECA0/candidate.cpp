// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DFECA0;
struct Object_140DFECA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

// 0x0000000140DFECA0
void* sub_0000000140DFECA0(Object_140DFECA0* pArg1, unsigned char* pArg2, void* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->p08 = pArg3;
    return pArg1;
}
