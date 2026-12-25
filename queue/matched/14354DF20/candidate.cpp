// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354DF20;
struct Object_14354DF20
{
    Object_14354DF20* p00;                  // 0x00
    Object_14354DF20* p08;                  // 0x08
};

// 0x000000014354DF20
bool sub_000000014354DF20(Object_14354DF20* pArg1)
{
    return pArg1->p00 != pArg1 || pArg1->p08 != pArg1;
}
