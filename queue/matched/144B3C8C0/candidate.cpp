// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3C8C0;
struct Object_144B3C8C0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

bool sub_0000000144B3A6D0(void*, void*);   // 0x0000000144B3A6D0

// 0x0000000144B3C8C0
bool sub_0000000144B3C8C0(Object_144B3C8C0* pArg1)
{
    return sub_0000000144B3A6D0(pArg1->p10, (void*)-1);
}
