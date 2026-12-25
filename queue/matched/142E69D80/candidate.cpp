// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E69D80;
struct Object_142E69D80_1;
struct Object_142E69D80_1
{
    Object_142E69D80* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_142E69D80
{
    char _unk0x00[0x7F8];
};

// 0x0000000142E69D80
void* sub_0000000142E69D80(Object_142E69D80_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
