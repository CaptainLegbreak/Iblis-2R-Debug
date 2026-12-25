// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_143FAE2F0)(void*, void*);
struct Object_143FAE2F0;
struct Object_143FAE2F0
{
    char _unk0x00[0x10];
};

void* sub_0000000143FAEA40(void*);   // 0x0000000143FAEA40
void* sub_0000000143FB05B0(void*, void*);   // 0x0000000143FB05B0

// 0x0000000143FAE2F0
void* sub_0000000143FAE2F0(Object_143FAE2F0* pArg1, long long nArg2, long long nArg3, void* pArg4, Fn_143FAE2F0 pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!pArg5(&pArg1[nLocal1], pArg4))
            break;
        sub_0000000143FB05B0(&pArg1[nArg3], sub_0000000143FAEA40(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_0000000143FB05B0(&pArg1[nArg3], sub_0000000143FAEA40(pArg4));
}
