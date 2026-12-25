// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431ABA20;
struct Object_1431ABA20_1;
struct Object_1431ABA20_1
{
    char _unk0x00[0x8];
};
struct Object_1431ABA20
{
    char _unk0x00[0x10];
};

void* sub_0000000141CF0A90(void*);   // 0x0000000141CF0A90
void* sub_000000014317B940(void*, void*, int);   // 0x000000014317B940
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431ABA20
void* sub_00000001431ABA20(Object_1431ABA20_1* pArg1, void* pArg2, int nArg3)
{
    Object_1431ABA20 tLocal1;
    *pArg1 = *(Object_1431ABA20_1*)sub_0000000141CF0A90(sub_000000014317B940(&tLocal1, pArg2, nArg3));
    return pArg1;
}
