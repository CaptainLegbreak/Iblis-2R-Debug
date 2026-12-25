// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088A6C0;
struct Object_14088A6C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

// 0x000000014088A6C0
void* sub_000000014088A6C0(Object_14088A6C0* pArg1)
{
    return pArg1->p00 ? pArg1->p00 : &pArg1->n08;
}
