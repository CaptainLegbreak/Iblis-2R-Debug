// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144EBA550;
struct Object_144EBA550
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};

void* sub_0000000144BFC4D0();   // 0x0000000144BFC4D0

// 0x0000000144EBA550
void sub_0000000144EBA550(Object_144EBA550* pArg1)
{
    pArg1->p48 = sub_0000000144BFC4D0();
    pArg1->p50 = sub_0000000144BFC4D0();
}
