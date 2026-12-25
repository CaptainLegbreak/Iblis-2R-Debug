// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432AEA80;
struct Object_1432AEA80
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

// 0x00000001432AEA80
void* sub_00000001432AEA80(Object_1432AEA80* pArg1, unsigned char nArg2, void** pArg3)
{
    pArg1->p00 = *pArg3;
    pArg1->n08 = 0;
    return pArg1;
}
