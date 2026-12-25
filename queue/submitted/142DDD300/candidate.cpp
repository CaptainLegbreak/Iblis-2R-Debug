// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDD300;
struct Object_142DDD300
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
    int n10;                                // 0x10
};

// 0x0000000142DDD300
void* sub_0000000142DDD300(Object_142DDD300* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    pArg1->n0C = 1;
    pArg1->n0D = 1;
    pArg1->n0E = 0;
    pArg1->n10 = 1;
    return pArg1;
}
