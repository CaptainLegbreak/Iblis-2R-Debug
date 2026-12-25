// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14500AFC0;
struct Object_14500AFC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
};

extern char g_00000001493821C0[];   // 0x00000001493821C0
void* sub_0000000144FFE9A0(void*, void*, void*);   // 0x0000000144FFE9A0

// 0x000000014500AFC0
void* sub_000000014500AFC0(Object_14500AFC0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144FFE9A0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001493821C0;
    pArg1->p28 = nullptr;
    return pArg1;
}
