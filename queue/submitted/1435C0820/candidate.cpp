// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435BFFD0_Arg4;
struct Object_1435C0820;
struct Object_1435BFFD0_Arg4
{
    char _unk0x00[0x10];
};
struct Object_1435C0820
{
    char _unk0x00[0x10];
};

void* sub_00000001435BFFD0(void*, void*, void*, Object_1435BFFD0_Arg4);   // 0x00000001435BFFD0

// 0x00000001435C0820
void* sub_00000001435C0820(Object_1435C0820* pArg1, Object_1435C0820* pArg2, void* pArg3)
{
    Object_1435C0820* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_00000001435BFFD0(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], *(Object_1435BFFD0_Arg4*)pArg3);
    void* pLocal4 = sub_00000001435BFFD0((void*)((long long)pLocal1 - nLocal2 * 16), pLocal1, &pLocal1[nLocal2], *(Object_1435BFFD0_Arg4*)pArg3);
    void* pLocal5 = sub_00000001435BFFD0((void*)((long long)pArg2 - (nLocal2 << 1) * 16), (void*)((long long)pArg2 - nLocal2 * 16), pArg2, *(Object_1435BFFD0_Arg4*)pArg3);
    return sub_00000001435BFFD0(pLocal3, pLocal4, pLocal5, *(Object_1435BFFD0_Arg4*)pArg3);
}
