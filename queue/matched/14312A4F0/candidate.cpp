// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14312A4F0;
struct Object_14312A4F0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};

void* sub_0000000142BC6E40(void*, void*);   // 0x0000000142BC6E40
void sub_0000000142C9CF20(void*);   // 0x0000000142C9CF20
void sub_000000014312A7E0(void*, void*, void*);   // 0x000000014312A7E0

// 0x000000014312A4F0
void sub_000000014312A4F0(Object_14312A4F0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    pArg1->p08 = pArg5;
    pArg1->p20 = pArg6;
    pArg1->p28 = pArg7;
    pArg1->p30 = pArg8;
    sub_0000000142BC6E40(&pArg1->n38, pArg4);
    sub_000000014312A7E0(pArg1, pArg2, pArg3);
    sub_0000000142C9CF20(pArg4);
}
