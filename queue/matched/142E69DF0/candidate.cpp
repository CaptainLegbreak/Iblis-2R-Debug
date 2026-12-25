// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E69DF0;
struct Object_142E69DF0_1;
struct Object_142E69DF0_1
{
    Object_142E69DF0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_142E69DF0
{
    char _unk0x00[0x7F0];
};

// 0x0000000142E69DF0
void* sub_0000000142E69DF0(Object_142E69DF0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
