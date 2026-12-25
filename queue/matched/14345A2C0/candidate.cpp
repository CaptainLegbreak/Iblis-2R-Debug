// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345A2C0;
struct Object_14345A2C0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                      // 0x10
};

// 0x000000014345A2C0
void* sub_000000014345A2C0(Object_14345A2C0* pArg1)
{
    pArg1->p00 = &pArg1->n10;
    pArg1->n08 = 4;
    pArg1->n0C = 0;
    return pArg1;
}
