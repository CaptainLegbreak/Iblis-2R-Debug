// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C6FB0;
struct Object_1434C6FB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

extern char g_00000001481F4030[];   // 0x00000001481F4030
void sub_00000001434C6F90(void*);   // 0x00000001434C6F90
void sub_0000000145348700(void*);   // 0x0000000145348700

// 0x00000001434C6FB0
void sub_00000001434C6FB0(Object_1434C6FB0* pArg1)
{
    pArg1->p00 = g_00000001481F4030;
    sub_0000000145348700(pArg1->p10);
    sub_00000001434C6F90(pArg1);
}
