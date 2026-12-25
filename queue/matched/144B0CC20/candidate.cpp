// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0CC20;
struct Object_144B0CC20
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};

void sub_0000000144B0CAF0(void*);   // 0x0000000144B0CAF0

// 0x0000000144B0CC20
void sub_0000000144B0CC20(Object_144B0CC20* pArg1)
{
    pArg1->p50 = nullptr;
    sub_0000000144B0CAF0(pArg1);
}
