// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FC8E0;
struct Object_1436FC8E0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_00000001436FBBD0(void*, float, float);   // 0x00000001436FBBD0

// 0x00000001436FC8E0
void* sub_00000001436FC8E0(Object_1436FC8E0* pArg1, void* pArg2)
{
    sub_00000001436FBBD0(pArg2, pArg1->f00, pArg1->f04);
    return pArg2;
}
