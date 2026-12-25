// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B2560;
struct Object_1419B2560
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    short n40;                              // 0x40
    char _unk0x42[0x6];
    void* p48;                              // 0x48
};

extern char g_0000000146011BF0[];   // 0x0000000146011BF0
void* sub_00000001419B41A0(void*, int, int);   // 0x00000001419B41A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419B2560
void* sub_00000001419B2560(Object_1419B2560* pArg1, int nArg2, int nArg3)
{
    sub_00000001419B41A0(pArg1, nArg2, nArg3);
    pArg1->p00 = g_0000000146011BF0;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->n40 = 0;
    pArg1->p48 = nullptr;
    return pArg1;
}
