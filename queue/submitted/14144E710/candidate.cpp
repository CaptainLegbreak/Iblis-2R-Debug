// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144E710;
struct Object_14144E710_1;
struct Object_14144E710_1
{
    void* _unk0x00[2];
};
struct Object_14144E710
{
    char _unk0x00[0x10];
};

void* sub_0000000141078270(void*, void*, void*);   // 0x0000000141078270
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014144E710
void* sub_000000014144E710(Object_14144E710* pArg1, void* pArg2, void* pArg3)
{
    Object_14144E710 tLocal1;
    Object_14144E710_1 tLocal2;
    tLocal1 = *(Object_14144E710*)sub_0000000141078270(&tLocal2, pArg2, pArg3);
    *pArg1 = tLocal1;
    return pArg1;
}
