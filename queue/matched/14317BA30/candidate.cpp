// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317BA30;
struct Object_14317BA30
{
    char _unk0x00[0x10];
};

void* sub_0000000141A7AB70(void*);   // 0x0000000141A7AB70
void* sub_000000014317B940(void*, void*, int);   // 0x000000014317B940
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014317BA30
float sub_000000014317BA30(void* pArg1, int nArg2)
{
    Object_14317BA30 tLocal1;
    return *(float*)sub_0000000141A7AB70(sub_000000014317B940(&tLocal1, pArg1, nArg2));
}
