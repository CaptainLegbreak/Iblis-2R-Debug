// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14361AE20;
struct Object_14361AE20
{
    char _unk0x00[0x10];
};

bool sub_00000001435FBB60(void*, void*);   // 0x00000001435FBB60
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20

// 0x0000000143620E80
bool sub_0000000143620E80(Object_14361AE20*** pArg1, int nArg2, int nArg3)
{
    Object_14361AE20* pLocal1 = &(**pArg1)[(unsigned long long)(unsigned int)nArg2];
    unsigned int nLocal2 = sub_000000014361AE20(pLocal1, 0);
    Object_14361AE20* pLocal3 = &(**pArg1)[(unsigned long long)(unsigned int)nArg3];
    unsigned int nLocal4 = sub_000000014361AE20(pLocal3, 0);
    if (nLocal2 < nLocal4)
        return true;
    if (nLocal2 > nLocal4)
        return false;
    return sub_00000001435FBB60(pLocal1, pLocal3);
}
