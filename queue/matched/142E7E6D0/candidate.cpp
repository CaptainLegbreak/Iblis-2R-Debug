// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7E6D0;
struct Object_142E7E6D0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};

// 0x0000000142E7E6D0
void* sub_0000000142E7E6D0(Object_142E7E6D0* pArg1, void** pArg2, int* pArg3, int* pArg4, unsigned char* pArg5)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = *pArg3;
    pArg1->n0C = *pArg4;
    pArg1->n10 = *pArg5;
    return pArg1;
}
