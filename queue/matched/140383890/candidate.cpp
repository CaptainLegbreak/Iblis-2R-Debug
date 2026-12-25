// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140383890;
struct Object_140383890
{
    float af00[1];                          // 0x00
    char _unk0x04[0x8];
    float f0C;                              // 0x0C
};

// 0x0000000140383890
void* sub_0000000140383890(void* pArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    ((Object_140383890*)pArg1)->af00[0] = fArg2;
    ((Object_140383890*)pArg1)->af00[1] = fArg3;
    ((Object_140383890*)pArg1)->af00[2] = fArg4;
    ((Object_140383890*)pArg1)->f0C = fArg5;
    return pArg1;
}
