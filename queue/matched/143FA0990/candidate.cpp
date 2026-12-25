// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA0990;
struct Object_143FA0990
{
    char _unk0x00[0x1E8];
};

void* sub_0000000143FA2340(void*);   // 0x0000000143FA2340
void sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0
void* sub_0000000143FA4430(void*, void*);   // 0x0000000143FA4430
bool sub_0000000143FA5720(void*, void*, void*);   // 0x0000000143FA5720

// 0x0000000143FA0990
void sub_0000000143FA0990(Object_143FA0990* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000143FA5720(pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000143FA4430(&pArg1[nArg3], sub_0000000143FA2340(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    sub_0000000143FA4430(&pArg1[nArg3], sub_0000000143FA2340(pArg4));
    sub_0000000143FA41F0(pArg5);
}
