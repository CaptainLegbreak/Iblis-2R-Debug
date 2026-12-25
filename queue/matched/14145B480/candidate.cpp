// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145B480;
struct Object_14145B480
{
    char _unk0x00[0x130];
};

void* sub_000000014145BAB0(void*);   // 0x000000014145BAB0
void* sub_000000014145C260(void*, void*);   // 0x000000014145C260
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014145C7B0(void*, void*, void*);   // 0x000000014145C7B0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014145B480
void* sub_000000014145B480(Object_14145B480* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_000000014145C7B0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_000000014145C260(&pArg1[nArg3], sub_000000014145BAB0(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_000000014145C260(&pArg1[nArg3], sub_000000014145BAB0(pArg4));
}
