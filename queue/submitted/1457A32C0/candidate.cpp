// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A32C0;
struct Object_1457A32C0
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void sub_00000001457A30F0(void*);   // 0x00000001457A30F0
void sub_0000000145A02C60(void*);   // 0x0000000145A02C60

// 0x00000001457A32C0
void sub_00000001457A32C0(Object_1457A32C0* pArg1)
{
    if (pArg1->p48)
        sub_0000000145A02C60(pArg1->p48);
    sub_00000001457A30F0(pArg1);
}
