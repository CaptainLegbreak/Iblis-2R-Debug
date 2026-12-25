// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14107A030;
struct Object_14107A030_1;
struct Object_14107A030_1
{
    Object_14107A030* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14107A030
{
    char _unk0x00[0xB8];
};

// 0x000000014107A030
void* sub_000000014107A030(Object_14107A030_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
