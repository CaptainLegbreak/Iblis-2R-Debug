// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B10270;
struct Object_140B10270_1;
struct Object_140B10270_1
{
    Object_140B10270* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140B10270
{
    char _unk0x00[0xF0];
};

// 0x0000000140B10270
void* sub_0000000140B10270(Object_140B10270_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
