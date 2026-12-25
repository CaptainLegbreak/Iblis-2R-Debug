// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141570D50;
struct Object_141570D50
{
    char _unk0x00[0x10];
};

void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
void* sub_0000000141571BC0(void*);   // 0x0000000141571BC0
bool sub_00000001415773F0(void*, void*, void*);   // 0x00000001415773F0

// 0x0000000141570D50
void* sub_0000000141570D50(Object_141570D50* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001415773F0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        Handle_14068CC20(&pArg1[nArg3], sub_0000000141571BC0(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return Handle_14068CC20(&pArg1[nArg3], sub_0000000141571BC0(pArg4));
}
