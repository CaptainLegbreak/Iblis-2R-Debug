// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3C880;
struct Object_144B3C880
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_0000000144B3A230(void*, void*, int);   // 0x0000000144B3A230

// 0x0000000144B3C880
void sub_0000000144B3C880(Object_144B3C880* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144B3A230(pArg1->p10, pArg2, (int)pArg3);
}
