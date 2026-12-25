// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B385A0;
struct Object_142B385A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

// 0x0000000142B385A0
void* sub_0000000142B385A0(Object_142B385A0* pArg1, void* pArg2, unsigned char* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = *pArg3;
    return pArg1;
}
