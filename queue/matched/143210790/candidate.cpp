// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143210790;
struct Object_143210790_1;
struct Object_143210790_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143210790
{
    char _unk0x00[0x400];
    Object_143210790_1* p400;               // 0x400
    char _unk0x408[0x4];
    unsigned int n40C;                      // 0x40C
    unsigned int n410;                      // 0x410
    char _unk0x414[0x4];
    unsigned char* p418;                    // 0x418
};

// 0x0000000143210790
void* sub_0000000143210790(Object_143210790* pArg1, int nArg2, unsigned int nArg3)
{
    long long nLocal1 = 0;
    unsigned int nLocal2 = pArg1->n410;
    long long nLocal3 = (long long)(&pArg1->p400->n08);
    for (unsigned int nLocal4 = 0; nLocal4 < pArg1->n40C; ++nLocal4)
    {
        if (pArg1->p418[(unsigned long long)nLocal4] == nArg2)
        {
            nArg3 += 2;
            if (nArg3 < nLocal2)
                nLocal1 = nLocal3 + (unsigned long long)(nLocal4 * nLocal2) + (unsigned long long)nArg3;
            break;
        }
    }
    return (void*)nLocal1;
}
