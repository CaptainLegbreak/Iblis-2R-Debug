// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580DC90;
struct Object_14580DC90
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000143668DC0(void*, int, ...);   // 0x0000000143668DC0
void sub_000000014580D8C0(void*, void*);   // 0x000000014580D8C0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014580DA90(void*, void*);   // 0x000000014580DA90
void sub_000000014580DC90(Object_14580DC90*, int);   // 0x000000014580DC90
void* sub_000000014580E1F0(void*, void*);   // 0x000000014580E1F0

// 0x000000014580D190
void* sub_000000014580D190(Object_14580DC90* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 47, 1));
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 80, 0));
    void* pLocal1 = sub_000000014033EFC0(pArg4);
    void* pLocal2 = pArg1->p00;
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pLocal2, 60, pLocal1));
    void* pLocal3 = sub_000000014033DC20(pArg4);
    void* pLocal4 = pArg1->p00;
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pLocal4, 0x27B5, pLocal3));
    sub_000000014580DA90(pArg1, pArg2);
    sub_000000014580D8C0(pArg1, pArg3);
    return sub_000000014580E1F0(&pArg1->n10, pArg5);
}
