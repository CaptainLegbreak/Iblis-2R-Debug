// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412B1720;
struct Object_1412B1720
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

// 0x00000001412B1720
void* sub_00000001412B1720(Object_1412B1720* pArg1, unsigned char nArg2, void** pArg3)
{
    pArg1->p00 = *pArg3;
    pArg1->n08 = 0;
    return pArg1;
}
