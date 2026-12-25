// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C0F60_Arg5;
struct Object_1435C0F60_Arg5
{
    char _unk0x00[0x10];
};

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void sub_00000001435C0F60(void*, void*, void*, void*, Object_1435C0F60_Arg5);   // 0x00000001435C0F60

// 0x00000001435C1950
void sub_00000001435C1950(int* pArg1, int* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        int nLocal3 = *(int*)sub_0000000140867AA0(&pArg1[nLocal2]);
        sub_00000001435C0F60(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140867AA0(&nLocal3), *(Object_1435C0F60_Arg5*)pArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
