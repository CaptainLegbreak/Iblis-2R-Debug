// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414205F0;
struct Object_1414205F0_1;
struct Object_1414205F0_1
{
    void* _unk0x00[2];
};
struct Object_1414205F0
{
    char _unk0x00[0x10];
};

void* sub_0000000141420880(void*, float);   // 0x0000000141420880
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001414205F0
void* sub_00000001414205F0(Object_1414205F0* pArg1, float fArg2)
{
    Object_1414205F0 tLocal1;
    Object_1414205F0_1 tLocal2;
    tLocal1 = *(Object_1414205F0*)sub_0000000141420880(&tLocal2, fArg2);
    *pArg1 = tLocal1;
    return pArg1;
}
