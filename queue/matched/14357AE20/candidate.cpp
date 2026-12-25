// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14357AE20;
struct Object_14357AE20
{
    void* p00;                              // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
};

extern char g_000000014821CF20[];   // 0x000000014821CF20
void* sub_00000001434D9B70(void*, void*);   // 0x00000001434D9B70
void* sub_0000000143534830(void*, void*);   // 0x0000000143534830
void* sub_000000014357ACE0(void*, void*);   // 0x000000014357ACE0
void* sub_000000014357ADA0(void*);   // 0x000000014357ADA0

// 0x000000014357AE20
void* sub_000000014357AE20(Object_14357AE20* pArg1, void* pArg2)
{
    sub_0000000143534830(pArg1, pArg2);
    pArg1->p00 = g_000000014821CF20;
    sub_000000014357ACE0(&pArg1->n60, pArg2);
    sub_00000001434D9B70(&pArg1->n78, pArg2);
    sub_000000014357ADA0(&pArg1->n90);
    return pArg1;
}
