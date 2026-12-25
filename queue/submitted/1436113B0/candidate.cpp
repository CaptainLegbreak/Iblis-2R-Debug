// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436122E0;
struct Object_1436122E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x287];
    void* p290;                             // 0x290
    char _unk0x298[0x18];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x5F];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x7];
    unsigned char n318;                     // 0x318
};

void sub_0000000141599CE0(void*, void*);   // 0x0000000141599CE0
void sub_0000000143603930(void*);   // 0x0000000143603930
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436122E0(Object_1436122E0*);   // 0x00000001436122E0
void sub_0000000143613F00(void*);   // 0x0000000143613F00
void sub_0000000143637CA0(void*);   // 0x0000000143637CA0
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x00000001436113B0
void sub_00000001436113B0(Object_1436122E0* pArg1)
{
    sub_00000001436122E0(pArg1);
    void* pLocal1 = pArg1->p00;
    sub_0000000141599CE0(pLocal1, pArg1->p290);
    sub_000000014378F680(&pArg1->n310);
    sub_0000000143613F00(&pArg1->n318);
    sub_0000000143637CA0(&pArg1->n2B0);
    sub_0000000143603930(&pArg1->n08);
}
