// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143019880;
struct Object_143019880_1;
struct Object_143019880_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_143019880
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x0000000143019880
bool sub_0000000143019880(Object_143019880* pArg1, Object_143019880_1* pArg2)
{
    return pArg1->f00 != pArg2->f00 || pArg1->f04 != pArg2->f04 || pArg1->f08 != pArg2->f08 || pArg1->f0C != pArg2->f0C;
}
