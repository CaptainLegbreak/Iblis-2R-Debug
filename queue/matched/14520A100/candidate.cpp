// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14520A100)(void*, void*, void*);
struct Object_14520A100;
struct Object_14520A100_1;
struct Object_14520A100_1
{
    char _unk0x00[0x38];
    Fn_14520A100 p38;                       // 0x38
};
struct Object_14520A100
{
    char _unk0x00[0x40];
    Object_14520A100_1* p40;                // 0x40
};

void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void sub_000000014520A4F0(void*);   // 0x000000014520A4F0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014520EDE0(void*);   // 0x000000014520EDE0
int sub_000000014521A590(void*);   // 0x000000014521A590

// 0x000000014520A100
void sub_000000014520A100(Object_14520A100* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014520EDE0(pArg3);
    void* pLocal1 = &pArg1->p40;
    Fn_14520A100 pLocal2 = pArg1->p40->p38;
    void* pLocal3 = sub_0000000143C60060(3, sub_000000014521A590(pArg2));
    pLocal2(pLocal1, pLocal3, (void*)"[INTERNAL] Session with D2R services unexpectedly ended.");
    sub_000000014520A4F0((char*)pArg1 - 8);
}
