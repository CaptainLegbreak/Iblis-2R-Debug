// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AF3B30;
struct Object_142AF3B30
{
    char _unk0x00[0x20];
};

bool sub_0000000142AEA160(void*, void*, void*);   // 0x0000000142AEA160
void* sub_0000000142AF8BA0(void*);   // 0x0000000142AF8BA0
void* sub_0000000142B008A0(void*, void*);   // 0x0000000142B008A0

// 0x0000000142AF3B30
void* sub_0000000142AF3B30(Object_142AF3B30* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000142AEA160(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000142B008A0(&pArg1[nArg3], sub_0000000142AF8BA0(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_0000000142B008A0(&pArg1[nArg3], sub_0000000142AF8BA0(pArg4));
}
