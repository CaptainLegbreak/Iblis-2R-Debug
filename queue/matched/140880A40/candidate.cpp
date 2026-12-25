// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140880A40;
struct Object_140880A40_1;
struct Object_140880A40_1
{
    Object_140880A40* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140880A40
{
    char _unk0x00[0x40];
};

// 0x0000000140880A40
void* sub_0000000140880A40(Object_140880A40_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
