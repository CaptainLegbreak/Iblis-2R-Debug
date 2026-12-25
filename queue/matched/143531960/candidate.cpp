// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143531960;
struct Object_143531960_1;
struct Object_143531960_1
{
    Object_143531960_1* p00;                // 0x00
};
struct Object_143531960
{
    Object_143531960_1* p00;                // 0x00
    Object_143531960_1* p08;                // 0x08
};

// 0x0000000143531960
void* sub_0000000143531960(Object_143531960* pArg1)
{
    pArg1->p00 = pArg1->p08;
    pArg1->p08 = pArg1->p00->p00;
    return pArg1;
}
