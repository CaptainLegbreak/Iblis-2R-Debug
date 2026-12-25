// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDD460;
struct Object_142DDD460
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};

int sub_0000000140390770();   // 0x0000000140390770

// 0x0000000142DDD460
void* sub_0000000142DDD460(Object_142DDD460* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    pArg1->n0C = sub_0000000140390770();
    pArg1->n10 = 0;
    return pArg1;
}
