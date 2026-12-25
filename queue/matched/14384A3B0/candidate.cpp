// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14384A3B0;
struct Object_14384A3B0_1;
struct Object_14384A3B0_1
{
    double d00;                             // 0x00
    double d08;                             // 0x08
};
struct Object_14384A3B0
{
    double d00;                             // 0x00
    double d08;                             // 0x08
};

// 0x000000014384A3B0
void* sub_000000014384A3B0(Object_14384A3B0* pArg1, Object_14384A3B0_1* pArg2)
{
    pArg1->d00 = pArg2->d00;
    pArg1->d08 = pArg2->d08;
    return pArg1;
}
