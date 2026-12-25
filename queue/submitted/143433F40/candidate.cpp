// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143433F40;
struct Object_143433F40
{
    char _unk0x00[0x18];
    unsigned short n18;                     // 0x18
    char _unk0x1A[0xE];
    short* p28;                             // 0x28
    short* p30;                             // 0x30
};

// 0x0000000143433F40
void* sub_0000000143433F40(Object_143433F40* pArg1, unsigned short nArg2)
{
    if (!nArg2 || nArg2 >= 0xFE00)
        return nullptr;
    else if (nArg2 < pArg1->n18)
        return &pArg1->p30[(unsigned long long)(unsigned int)nArg2];
    else
        return (void*)((long long)(&pArg1->p28[(unsigned long long)(unsigned int)nArg2]) - ((unsigned long long)(unsigned int)pArg1->n18 << 1));
}
