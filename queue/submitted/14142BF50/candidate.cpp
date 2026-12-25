// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14142BF50;
struct Object_14142BF50_1;
struct Object_14142BF50_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_14142BF50
{
    Object_14142BF50_1* p00;                // 0x00
    char _unk0x08[0x328];
    void* p330;                             // 0x330
    void* p338;                             // 0x338
    void* p340;                             // 0x340
};

void sub_0000000141431250(void*);   // 0x0000000141431250
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0

// 0x000000014142BF50
void sub_000000014142BF50(Object_14142BF50* pArg1)
{
    sub_0000000141431250(pArg1->p338);
    pArg1->p338 = nullptr;
    sub_0000000141431250(pArg1->p330);
    pArg1->p330 = nullptr;
    void* pLocal1 = &pArg1->p00->n348;
    sub_0000000142EC00B0(pLocal1, pArg1->p340);
    pArg1->p340 = nullptr;
}
