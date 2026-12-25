// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412B18F0;
struct Object_1412B18F0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000141063100(void*);   // 0x0000000141063100

// 0x00000001412B18F0
void* sub_00000001412B18F0(Object_1412B18F0* pArg1, unsigned char nArg2, void** pArg3)
{
    pArg1->p00 = *pArg3;
    sub_0000000141063100(&pArg1->n08);
    return pArg1;
}
