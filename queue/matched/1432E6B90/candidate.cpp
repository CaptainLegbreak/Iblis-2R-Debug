// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432E6B90;
struct Object_1432E6B90
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

extern char g_000000014819DFB8[];   // 0x000000014819DFB8
void* sub_00000001432E72F0(void*);   // 0x00000001432E72F0
void* sub_00000001432E7530(void*);   // 0x00000001432E7530
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432E6B90
void* sub_00000001432E6B90(Object_1432E6B90* pArg1)
{
    sub_00000001432E72F0(pArg1);
    pArg1->p00 = g_000000014819DFB8;
    pArg1->p10 = nullptr;
    sub_00000001432E7530(&pArg1->n18);
    pArg1->n20 = 0;
    return pArg1;
}
