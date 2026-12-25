// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141564B40;
struct Object_141564B40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    unsigned char n28;                      // 0x28
};

extern char g_0000000145F935A0[];   // 0x0000000145F935A0
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_00000001403453F0(void*);   // 0x00000001403453F0

// 0x0000000141564B40
void* sub_0000000141564B40(Object_141564B40* pArg1)
{
    sub_00000001403453F0(pArg1);
    pArg1->p00 = g_0000000145F935A0;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    sub_000000014033A4F0(&pArg1->n28);
    return pArg1;
}
