// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DBFA50;
struct Object_143DBFA50
{
    char _unk0x00[0x58];
};

void* sub_0000000143DC0A00(void*);   // 0x0000000143DC0A00
void* sub_0000000143DC20D0(void*, void*);   // 0x0000000143DC20D0
bool sub_0000000143DC2410(void*, void*, void*);   // 0x0000000143DC2410

// 0x0000000143DBFA50
void* sub_0000000143DBFA50(Object_143DBFA50* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000143DC2410(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000143DC20D0(&pArg1[nArg3], sub_0000000143DC0A00(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_0000000143DC20D0(&pArg1[nArg3], sub_0000000143DC0A00(pArg4));
}
