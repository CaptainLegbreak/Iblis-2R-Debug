// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E6BF0;
struct Object_1406E6BF0_1;
struct Object_1406E6BF0_1
{
    void* _unk0x00[2];
};
struct Object_1406E6BF0
{
    char _unk0x00[0xC];
};

void* sub_000000014046CED0(void*, void*, float);   // 0x000000014046CED0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406E6BF0
void* sub_00000001406E6BF0(Object_1406E6BF0* pArg1, void* pArg2, float fArg3)
{
    Object_1406E6BF0 tLocal1;
    Object_1406E6BF0_1 tLocal2;
    tLocal1 = *(Object_1406E6BF0*)sub_000000014046CED0(&tLocal2, pArg2, 1.0f / fArg3);
    *pArg1 = tLocal1;
    return pArg1;
}
