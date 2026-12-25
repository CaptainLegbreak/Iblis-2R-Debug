// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E70170;
struct Object_144E70170_1;
struct Object_144E70170_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_144E70170
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000141A0A280(void*, void*);   // 0x0000000141A0A280
void* sub_0000000144AD8FA0(void*);   // 0x0000000144AD8FA0

// 0x0000000144E70170
void sub_0000000144E70170(Object_144E70170* pArg1, Object_144E70170_1* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000141A0A280(pLocal1, sub_0000000144AD8FA0(pArg2->p08));
}
