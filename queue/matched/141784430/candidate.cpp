// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141784430;
struct Object_141784430
{
    char _unk0x00[0x20];
    Object_141784430* p20;                  // 0x20
};

// 0x0000000141784430
void* sub_0000000141784430(Object_141784430** pArg1)
{
    *pArg1 = (*pArg1)->p20;
    return pArg1;
}
