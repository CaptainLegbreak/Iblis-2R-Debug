// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FCF700;
struct Object_143FCF700
{
    char _unk0x00[0x58];
};

bool sub_0000000143FCE170(void*, void*, void*);   // 0x0000000143FCE170
void* sub_0000000143FD0290(void*);   // 0x0000000143FD0290
void* sub_0000000143FD1440(void*, void*);   // 0x0000000143FD1440

// 0x0000000143FCF700
void* sub_0000000143FCF700(Object_143FCF700* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000143FCE170(pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000143FD1440(&pArg1[nArg3], sub_0000000143FD0290(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_0000000143FD1440(&pArg1[nArg3], sub_0000000143FD0290(pArg4));
}
