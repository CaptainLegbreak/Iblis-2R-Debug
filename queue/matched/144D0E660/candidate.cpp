// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144D0E660;
struct Object_144D0E660
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void* sub_0000000144B50940();   // 0x0000000144B50940

// 0x0000000144D0E660
void sub_0000000144D0E660(Object_144D0E660* pArg1)
{
    pArg1->p38 = sub_0000000144B50940();
}
