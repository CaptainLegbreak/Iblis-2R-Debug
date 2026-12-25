// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143657020_Arg1;
struct Object_1436570A0_Arg1;
struct Object_1436570A0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_143657020_Arg1
{
    char _unk0x00[0x10];
};

int sub_0000000143657020(Object_143657020_Arg1, void*);   // 0x0000000143657020
int sub_00000001436570A0(Object_1436570A0_Arg1, void*);   // 0x00000001436570A0

// 0x0000000143657120
int sub_0000000143657120(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned int nLocal1 = sub_0000000143657020(*(Object_143657020_Arg1*)pArg1, pArg2);
    unsigned int nLocal2 = sub_00000001436570A0(*(Object_1436570A0_Arg1*)pArg1, pArg3);
    if (nLocal1 == 0)
    {
        if (nLocal2 == 0 || nLocal2 > nArg4)
            return 0;
        return 2;
    }
    if (nLocal2 == 0)
    {
        if (nLocal1 > nArg4)
            return 0;
        return 1;
    }
    if (nLocal1 >= nLocal2)
    {
        if (nLocal1 <= nArg4)
            return 1;
        else if (nLocal2 <= nArg4)
            return 2;
        return 0;
    }
    else if (nLocal2 <= nArg4)
        return 2;
    else if (nLocal1 <= nArg4)
        return 1;
    return 0;
}
