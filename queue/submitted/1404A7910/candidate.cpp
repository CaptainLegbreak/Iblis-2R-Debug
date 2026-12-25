// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A7910;
struct Object_1404A7910
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    void* p28;                              // 0x28
};

int sub_000000014039CB00(void*, void*);   // 0x000000014039CB00
void sub_00000001404A6520(void*);   // 0x00000001404A6520
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001404A6E70(void*);   // 0x00000001404A6E70
// iblis: differs the result is used here

// 0x00000001404A7910
int sub_00000001404A7910(Object_1404A7910* pArg1)
{
    if (!sub_00000001404A6E70(pArg1))
        return 1;
    pArg1->p28 = nullptr;
    if (sub_000000014039CB00(pArg1->p08, pArg1->p28))
    {
        pArg1->n00 |= 128;
        pArg1->n00 &= -33;
        sub_00000001404A6520(pArg1);
    }
    return 1;
}
