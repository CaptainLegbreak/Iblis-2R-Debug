// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438549C0;
struct Object_1438549C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x58];
    void* p60;                              // 0x60
    char _unk0x68[0xD8];
    void* p140;                             // 0x140
};

extern char g_00000001482CEB30[];   // 0x00000001482CEB30
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void sub_0000000143858CD0(void*);   // 0x0000000143858CD0

// 0x00000001438549C0
void sub_00000001438549C0(Object_1438549C0* pArg1)
{
    pArg1->p00 = g_00000001482CEB30;
    void* pLocal1 = pArg1->p60;
    sub_00000001437D56D0(pLocal1);
    void* pLocal2 = pArg1->p140;
    sub_00000001437D56D0(pLocal2);
    sub_0000000143858CD0(pArg1);
}
