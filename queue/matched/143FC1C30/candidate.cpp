// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC1C30;
struct Object_143FC1C30
{
    char _unk0x00[0x144];
};

bool sub_0000000143FC11A0(void*, void*, void*);   // 0x0000000143FC11A0
void* sub_0000000143FC2320(void*);   // 0x0000000143FC2320

// 0x0000000143FC1C30
void sub_0000000143FC1C30(Object_143FC1C30* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000143FC11A0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_143FC1C30*)sub_0000000143FC2320(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_143FC1C30*)sub_0000000143FC2320(pArg4);
}
