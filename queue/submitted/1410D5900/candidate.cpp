// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D5900;
struct Object_1410D5900
{
    char _unk0x00[0xF0];
};

bool sub_00000001410C8BD0(void*, void*, void*);   // 0x00000001410C8BD0
void* sub_00000001410E2BA0(void*);   // 0x00000001410E2BA0
void* sub_000000014110D370(void*, void*);   // 0x000000014110D370

// 0x00000001410D5900
void* sub_00000001410D5900(Object_1410D5900* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001410C8BD0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_000000014110D370(&pArg1[nArg3], sub_00000001410E2BA0(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_000000014110D370(&pArg1[nArg3], sub_00000001410E2BA0(pArg4));
}
