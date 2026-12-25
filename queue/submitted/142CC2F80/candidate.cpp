// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC2F80;
struct Object_142CC2F80_1;
struct Object_142CC2F80_1
{
    char _unk0x00[0x60];
};
struct Object_142CC2F80
{
    char _unk0x00[0x93F8];
    Object_142CC2F80_1 at93F8[1];           // 0x93F8
};

// 0x0000000142CC2F80
void* sub_0000000142CC2F80(Object_142CC2F80* pArg1, int nArg2)
{
    return &pArg1->at93F8[(unsigned long long)(unsigned int)nArg2];
}
