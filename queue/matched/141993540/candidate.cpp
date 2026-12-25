// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141993540;
struct Object_141993540_1;
struct Object_141993540_1
{
    Object_141993540* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_141993540
{
    char _unk0x00[0x88];
};

// 0x0000000141993540
void* sub_0000000141993540(Object_141993540_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
