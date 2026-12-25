// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14364B6F0;
struct Object_14364B6F0_1;
struct Object_14364B6F0_1
{
    char _unk0x00[0x310];
};
struct Object_14364B6F0
{
    char _unk0x00[0x18];
};

void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
// iblis: differs its result is read at the size this caller uses
void* sub_000000014364B620(void*, void*, void*);   // 0x000000014364B620
int sub_0000000143790790(void*);   // 0x0000000143790790

// 0x000000014364B6F0
void sub_000000014364B6F0(void* pArg1, void* pArg2)
{
    if (!pArg1)
        return;
    Object_14364B6F0 tLocal1;
    sub_000000014364B620(&tLocal1, (void*)21, pArg1);
    Object_14364B6F0_1 tLocal2;
    sub_0000000140940CE0(&tLocal2, pArg2, &tLocal1);
    int nLocal3 = sub_0000000143790790(&tLocal2);
}
