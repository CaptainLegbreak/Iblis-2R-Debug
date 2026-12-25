// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337D160;
struct Object_14337D160
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    void* p68;                              // 0x68
};

extern char g_00000001481A7D80[];   // 0x00000001481A7D80
void* sub_00000001432E74F0(void*);   // 0x00000001432E74F0
void* sub_000000014337D240(void*);   // 0x000000014337D240
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014337D160
void* sub_000000014337D160(Object_14337D160* pArg1)
{
    sub_00000001432E74F0(pArg1);
    pArg1->p00 = g_00000001481A7D80;
    pArg1->p10 = nullptr;
    sub_000000014337D240(&pArg1->n28);
    pArg1->p68 = nullptr;
    return pArg1;
}
