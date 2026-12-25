// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416CE2F0;
struct Object_1416CE2F0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x00000001416CE2F0
void* sub_00000001416CE2F0(Object_1416CE2F0* pArg1, int nArg2)
{
    pArg1->f00 /= (float)nArg2;
    pArg1->f04 /= (float)nArg2;
    return pArg1;
}
