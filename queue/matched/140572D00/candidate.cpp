// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140572D00;
struct Object_140572D00
{
    char _unk0x00[0x8];
    Object_140572D00* p08;                  // 0x08
};

// 0x0000000140572D00
void* sub_0000000140572D00(Object_140572D00** pArg1)
{
    *pArg1 = (*pArg1)->p08;
    return pArg1;
}
