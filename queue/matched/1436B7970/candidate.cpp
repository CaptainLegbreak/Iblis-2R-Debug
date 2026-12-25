// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A85E0_Arg1;
struct Object_1436A85E0_Arg2;
struct Object_1436A85E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg1
{
    char _unk0x00[0x10];
};

void* sub_00000001436A85E0(Object_1436A85E0_Arg1, Object_1436A85E0_Arg2);   // 0x00000001436A85E0

// 0x00000001436B7970
void* sub_00000001436B7970(long long nArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    long long nLocal1 = nArg1 - nArg2;
    if (nArg3 == 0 || nLocal1 == 0)
        return nullptr;
    long long nLocal2;
    if (nLocal1 < 0x20C49BA5E353F7)
        nLocal2 = nLocal1 * 1000 / nArg3;
    else
    {
        nLocal2 = nLocal1 / nArg3;
        if (nLocal2 < 0x20C49BA5E353F7)
            nLocal2 *= 1000;
        else
            nLocal2 = 0x7FFFFFFFFFFFFFFF;
    }
    long long nLocal3 = (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)pArg5, *(Object_1436A85E0_Arg2*)pArg4);
    if (nLocal3 < nLocal2)
        return (void*)(nLocal2 - nLocal3);
    return nullptr;
}
