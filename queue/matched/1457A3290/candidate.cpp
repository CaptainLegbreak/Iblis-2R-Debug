// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A3290;
struct Object_1457A3290
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void sub_00000001457A30B0(void*);   // 0x00000001457A30B0

// 0x00000001457A3290
void sub_00000001457A3290(Object_1457A3290* pArg1)
{
    pArg1->p48 = nullptr;
    sub_00000001457A30B0(pArg1);
}
