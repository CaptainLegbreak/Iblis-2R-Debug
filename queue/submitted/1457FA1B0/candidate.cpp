// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FA1B0;
struct Object_1457FA1B0
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};

void sub_00000001457FA1F0(void*);   // 0x00000001457FA1F0
void sub_0000000145A36040(void*);   // 0x0000000145A36040

// 0x00000001457FA1B0
void sub_00000001457FA1B0(Object_1457FA1B0* pArg1)
{
    if (pArg1->p58)
        sub_0000000145A36040(pArg1->p58);
    sub_00000001457FA1F0(pArg1);
}
