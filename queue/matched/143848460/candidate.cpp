// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143848460;
struct Object_143848460
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000143848460
void* sub_0000000143848460(Object_143848460* pArg1, float fArg2)
{
    pArg1->f04 = fArg2;
    pArg1->f00 = fArg2;
    return pArg1;
}
