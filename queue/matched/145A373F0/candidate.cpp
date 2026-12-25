// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A373F0;
struct Object_145A373F0
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0x18];
    void* p58;                              // 0x58
};

void* sub_0000000145A05D00();   // 0x0000000145A05D00
void* sub_0000000145A35D00();   // 0x0000000145A35D00

// 0x0000000145A373F0
void sub_0000000145A373F0(Object_145A373F0* pArg1)
{
    pArg1->p38 = sub_0000000145A05D00();
    pArg1->p58 = sub_0000000145A35D00();
}
