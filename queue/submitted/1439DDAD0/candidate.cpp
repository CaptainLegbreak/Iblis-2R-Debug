// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439DDAD0;
struct Object_1439DDAD0
{
    char _unk0x00[0x80];
    long long n80;                          // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

bool sub_00000001439DDBF0(void*, void*, void*);   // 0x00000001439DDBF0

// 0x00000001439DDAD0
bool sub_00000001439DDAD0(Object_1439DDAD0* pArg1)
{
    bool bLocal1 = sub_00000001439DDBF0(pArg1, (void*)((long long)pArg1->n8C + pArg1->n80), (void*)(long long)(pArg1->n88 - pArg1->n8C));
    if (pArg1->n88 > 0x80000)
        pArg1->n88 = 0;
    pArg1->n8C = pArg1->n88;
    return bLocal1;
}
