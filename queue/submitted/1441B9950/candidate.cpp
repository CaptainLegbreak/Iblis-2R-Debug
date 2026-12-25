// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B9950;
struct Object_1441B9950_1;
struct Object_1441B9950_1
{
    long long n00;                          // 0x00
    Object_1441B9950_1* p08;                // 0x08
};
struct Object_1441B9950
{
    char _unk0x00[0x58];
    long long n58;                          // 0x58
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    Object_1441B9950_1* p70;                // 0x70
};

void* sub_0000000144153430(void*, int);   // 0x0000000144153430

// 0x00000001441B9950
void* sub_00000001441B9950(void* pArg1, Object_1441B9950* pArg2, int nArg3)
{
    nArg3 = nArg3 + 7 & 0xFFFFFFF8;
    if (nArg3 + pArg2->n60 > pArg2->n64)
    {
        if (pArg2->n58 != 0)
        {
            Object_1441B9950_1* pLocal1 = (Object_1441B9950_1*)sub_0000000144153430(pArg1, 16);
            if (!pLocal1)
                return nullptr;
            pArg2->n68 += pArg2->n60;
            pLocal1->p08 = pArg2->p70;
            pLocal1->n00 = pArg2->n58;
            pArg2->p70 = pLocal1;
        }
        pArg2->n64 = nArg3;
        pArg2->n58 = (long long)sub_0000000144153430(pArg1, pArg2->n64);
        if (pArg2->n58 == 0)
            return nullptr;
        pArg2->n60 = 0;
    }
    long long nLocal2 = (long long)pArg2->n60 + pArg2->n58;
    pArg2->n60 += nArg3;
    return (void*)nLocal2;
}
