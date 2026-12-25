// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143452C20;
struct Object_143452C20
{
    void* p00;                              // 0x00
    char _unk0x08[0x70];
    void* p78;                              // 0x78
};

extern char g_00000001481E48E0[];   // 0x00000001481E48E0
void sub_0000000143452310(void*);   // 0x0000000143452310
void sub_000000014534C3B0(void*);   // 0x000000014534C3B0

// 0x0000000143452C20
void sub_0000000143452C20(Object_143452C20* pArg1)
{
    pArg1->p00 = g_00000001481E48E0;
    sub_000000014534C3B0(pArg1->p78);
    sub_0000000143452310(pArg1);
}
