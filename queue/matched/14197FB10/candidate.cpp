// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197FB10;
struct Object_14197FB10
{
    char _unk0x00[0x258];
};

bool sub_000000014197E890(void*, void*, void*);   // 0x000000014197E890
void* sub_00000001419800E0(void*);   // 0x00000001419800E0
void* sub_0000000141982120(void*, void*);   // 0x0000000141982120

// 0x000000014197FB10
void* sub_000000014197FB10(Object_14197FB10* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_000000014197E890(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000141982120(&pArg1[nArg3], sub_00000001419800E0(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_0000000141982120(&pArg1[nArg3], sub_00000001419800E0(pArg4));
}
