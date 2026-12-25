// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143526BE0;
struct Object_143526BE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};

void* sub_0000000143526B30(void*, void*);   // 0x0000000143526B30
int sub_0000000143527590(void*, int);   // 0x0000000143527590

// 0x0000000143526BE0
int sub_0000000143526BE0(Object_143526BE0* pArg1, int nArg2)
{
    return sub_0000000143527590(pArg1, nArg2) ? *(int*)sub_0000000143526B30(&pArg1->n00, (void*)(unsigned long long)(unsigned int)(nArg2 + pArg1->n18)) : 0;
}
