// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141387C50;
struct Object_141387C50
{
    char _unk0x00[0x10];
    Object_141387C50* p10;                  // 0x10
};

// 0x0000000141387C50
void* sub_0000000141387C50(Object_141387C50** pArg1)
{
    *pArg1 = (*pArg1)->p10;
    return pArg1;
}
