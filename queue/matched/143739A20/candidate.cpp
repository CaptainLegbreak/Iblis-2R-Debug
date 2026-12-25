// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143739A20;
struct Object_143739A20
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0

// 0x0000000143739A20
void sub_0000000143739A20(Object_143739A20* pArg1, void* pArg2)
{
    sub_000000014372FBB0(pArg1->p18 == pArg2 ? true : false);
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
}
