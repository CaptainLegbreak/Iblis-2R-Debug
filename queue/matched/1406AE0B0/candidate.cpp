// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AE0B0;
struct Object_1406AE0B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

// 0x00000001406AE0B0
void* sub_00000001406AE0B0(Object_1406AE0B0* pArg1, void** pArg2, unsigned char* pArg3)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = *pArg3;
    return pArg1;
}
