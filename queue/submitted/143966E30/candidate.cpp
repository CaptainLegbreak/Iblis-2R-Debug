// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143966E30;
struct Object_143966E30
{
    char _unk0x00[0x38];
};

bool sub_0000000143965420(void*, void*, void*);   // 0x0000000143965420
void* sub_0000000143968130(void*);   // 0x0000000143968130
void* sub_0000000143968570(void*);   // 0x0000000143968570
void* sub_000000014396CDC0(void*, void*);   // 0x000000014396CDC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143966E30
void* sub_0000000143966E30(Object_143966E30* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    for (long long nLocal1 = nArg2 - 1 >> 1; nArg3 < nArg2 && sub_0000000143965420(&pArg5, &pArg1[nLocal1], pArg4); nLocal1 = nArg2 - 1 >> 1)
    {
        sub_000000014396CDC0(&pArg1[nArg2], sub_0000000143968570(&pArg1[nLocal1]));
        nArg2 = nLocal1;
    }
    return sub_000000014396CDC0(&pArg1[nArg2], sub_0000000143968130(pArg4));
}
