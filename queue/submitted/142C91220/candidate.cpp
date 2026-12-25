// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C91220;
struct Object_142C91220
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xEF];
    void* p140;                             // 0x140
    void* p148;                             // 0x148
    void* p150;                             // 0x150
    void* p158;                             // 0x158
};

extern char g_00000001479BCFF8[];   // 0x00000001479BCFF8
void* sub_0000000142C912E0(void*);   // 0x0000000142C912E0
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0
void* sub_00000001430C4B40(void*);   // 0x00000001430C4B40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142C91220
void* sub_0000000142C91220(Object_142C91220* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BCFF8;
    sub_00000001430C4B40(&pArg1->n08);
    sub_0000000142C912E0(&pArg1->n50);
    pArg1->p140 = nullptr;
    pArg1->p148 = nullptr;
    pArg1->p150 = nullptr;
    pArg1->p158 = nullptr;
    return pArg1;
}
