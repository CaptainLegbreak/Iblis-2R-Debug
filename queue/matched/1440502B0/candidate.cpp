// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440502B0;
struct Object_1440502B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x90];
    void* p98;                              // 0x98
};

extern char g_00000001489F7E78[];   // 0x00000001489F7E78
void sub_00000001440494A0(void*);   // 0x00000001440494A0

// 0x00000001440502B0
void sub_00000001440502B0(Object_1440502B0* pArg1)
{
    pArg1->p00 = g_00000001489F7E78;
    pArg1->p98 = nullptr;
    sub_00000001440494A0(pArg1);
}
