// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143695970;
struct Object_143695970_1;
struct Object_143695970_2;
struct Object_143695970_3;
struct Object_143695970_3
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
};
struct Object_143695970_2
{
    char _unk0x00[0x80];
    Object_143695970_3 at80[1];             // 0x80
    char _unk0xA8[0x50];
    unsigned int nF8;                       // 0xF8
};
struct Object_143695970_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0xBCF];
    unsigned char nCC0;                     // 0xCC0
};
struct Object_143695970
{
    char _unk0x00[0x74];
    int n74;                                // 0x74
};

void sub_000000014367E7F0(void*, void*);   // 0x000000014367E7F0
int sub_000000014367E8B0(void*, void*, void*);   // 0x000000014367E8B0

// 0x0000000143695970
int sub_0000000143695970(Object_143695970_1* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_143695970* pLocal1 = (Object_143695970*)(&pArg1->nF0);
    Object_143695970_2* pLocal2 = (Object_143695970_2*)(&pArg1->nCC0);
    unsigned char nLocal3 = 1;
    unsigned int nLocal4;
    if (pLocal2->nF8 != 0)
    {
        nLocal4 = 0;
        for (; nLocal4 < pLocal2->nF8; ++nLocal4)
        {
            if (pLocal2->at80[(unsigned long long)nLocal4].n20 == nArg2)
            {
                nLocal3 = 0;
                break;
            }
        }
        do
        {
        } while (0);
    }
    else
        nLocal4 = 0;
    if (nLocal3)
    {
        sub_000000014367E7F0(&pLocal2->at80[(unsigned long long)nLocal4], (void*)0x4000000);
        pLocal2->at80[(unsigned long long)nLocal4].n20 = nArg2;
        if (nLocal3)
            ++pLocal2->nF8;
    }
    if (sub_000000014367E8B0(&pLocal2->at80[(unsigned long long)nLocal4], pArg3, pArg4))
        return 27;
    pLocal1->n74 |= 16;
    return 0;
}
