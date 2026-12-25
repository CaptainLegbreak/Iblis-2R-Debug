// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142971C50;
struct Object_142971C50
{
    int n00;                                // 0x00
    char _unk0x04[0xB];
    unsigned char n0F;                      // 0x0F
    char _unk0x10[0xE06];
    short nE16;                             // 0xE16
};

bool sub_0000000142970950(void*, int, void*, int);   // 0x0000000142970950
void* sub_0000000142971510(void*, int, int);   // 0x0000000142971510
void sub_0000000142971880(void*, void*);   // 0x0000000142971880
void sub_0000000142971990(void*, void*);   // 0x0000000142971990

// 0x0000000142971C50
int sub_0000000142971C50(void* pArg1, Object_142971C50* pArg2, void* pArg3, int nArg4)
{
    sub_0000000142971880(pArg1, pArg2);
    sub_0000000142971990(pArg1, pArg2);
    if (sub_0000000142970950(pArg1, pArg2->n00, pArg3, nArg4))
    {
        sub_0000000142971510(pArg2, pArg2->n00, nArg4);
        pArg2->n00 += nArg4;
        pArg2->n0F = 0;
        return 1;
    }
    if (pArg2->nE16)
        --pArg2->nE16;
    return 0;
}
