// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB8670;
struct Object_142EB8670
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001441E9C00(void*);   // 0x00000001441E9C00

// 0x0000000142EB8670
void sub_0000000142EB8670(Object_142EB8670** pArg1)
{
    sub_00000001441E9C00((*pArg1)->p08);
}
