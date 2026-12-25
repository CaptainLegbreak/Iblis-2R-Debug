// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140396520;
struct Object_140396520_1;
struct Object_140396520_1
{
    Object_140396520* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140396520
{
    char _unk0x00[0x30];
};

// 0x0000000140396520
void* sub_0000000140396520(Object_140396520_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
