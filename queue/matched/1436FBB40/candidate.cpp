// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FBB40;
struct Object_1436FBB40_1;
struct Object_1436FBB40_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1436FBB40
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x00000001436FBB40
void* sub_00000001436FBB40(Object_1436FBB40* pArg1, Object_1436FBB40_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    pArg1->f04 = pArg2->f04;
    return pArg1;
}
