// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413A2C70;
struct Object_1413A2C70_1;
struct Object_1413A2C70_1
{
    void* _unk0x00[2];
};
struct Object_1413A2C70
{
    char _unk0x00[0x10];
};

void* sub_0000000141078270(void*, void*, void*);   // 0x0000000141078270
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001413A2C70
void* sub_00000001413A2C70(Object_1413A2C70* pArg1, void* pArg2)
{
    Object_1413A2C70 tLocal1;
    Object_1413A2C70_1 tLocal2;
    tLocal1 = *(Object_1413A2C70*)sub_0000000141078270(&tLocal2, pArg1, pArg2);
    *pArg1 = tLocal1;
    return pArg1;
}
