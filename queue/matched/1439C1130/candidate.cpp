// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C1130;
struct Object_1439C1130
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x00000001439C1130
void* sub_00000001439C1130(Object_1439C1130* pArg1, float fArg2)
{
    pArg1->f00 /= fArg2;
    pArg1->f04 /= fArg2;
    return pArg1;
}
