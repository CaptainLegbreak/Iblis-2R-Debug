// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14310D9D0;
struct Object_14310D9D0
{
    char _unk0x00[0xF0];
    void* pF0;                              // 0xF0
};

void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x000000014310D9D0
void sub_000000014310D9D0(Object_14310D9D0** pArg1, void* pArg2)
{
    void* pLocal1 = (*pArg1)->pF0;
    sub_00000001430C1AF0(pLocal1, pArg2, 9);
}
