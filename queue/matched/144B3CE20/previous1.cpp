// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3CE20;
struct Object_144B3CE20
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_0000000144B3A050(void*, void*, int, int);   // 0x0000000144B3A050

// 0x0000000144B3CE20
void sub_0000000144B3CE20(Object_144B3CE20* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144B3A050(pArg1->p10, pArg2, (int)pArg3, 0);
}
