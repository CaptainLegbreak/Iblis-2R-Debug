// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419580E0;
struct Object_1419580E0
{
    char _unk0x00[0x80];
};

void sub_0000000141958640(void*, void*, void*, void*, void*);   // 0x0000000141958640
void* sub_000000014195B130(void*);   // 0x000000014195B130
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419580E0
void sub_00000001419580E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1419580E0 tLocal1;
    sub_000000014195B130(&tLocal1);
    sub_0000000141958640(&tLocal1, pArg1, pArg2, pArg3, pArg4);
}
