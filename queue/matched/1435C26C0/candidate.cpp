// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C0F60_Arg5;
struct Object_1435C0F60_Arg5
{
    char _unk0x00[0x10];
};

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void sub_00000001435C0F60(void*, void*, void*, void*, Object_1435C0F60_Arg5);   // 0x00000001435C0F60

// 0x00000001435C26C0
void sub_00000001435C26C0(int* pArg1, int* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        int nLocal1 = *(int*)sub_0000000140867AA0(pArg2);
        *pArg2 = *(int*)sub_0000000140867AA0(pArg1);
        sub_00000001435C0F60(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000140867AA0(&nLocal1), *(Object_1435C0F60_Arg5*)pArg3);
    }
}
