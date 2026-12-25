// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337C750;
struct Object_14337C750
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    void* p68;                              // 0x68
};

extern char g_00000001481A7CD0[];   // 0x00000001481A7CD0
void* sub_00000001432E72F0(void*);   // 0x00000001432E72F0
void* sub_00000001432E7530(void*);   // 0x00000001432E7530
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014337D240(void*);   // 0x000000014337D240
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014337C750
void* sub_000000014337C750(Object_14337C750* pArg1)
{
    sub_00000001432E72F0(pArg1);
    pArg1->p00 = g_00000001481A7CD0;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    sub_00000001432E7530(&pArg1->n20);
    sub_000000014337D240(&pArg1->n28);
    pArg1->p68 = nullptr;
    return pArg1;
}
