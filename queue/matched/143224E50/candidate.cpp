// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143224E50;
struct Object_143224E50_1;
struct Object_143224E50_2;
struct Object_143224E50_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_143224E50_1
{
    Object_143224E50_2* p00;                // 0x00
    Object_143224E50* p08;                  // 0x08
};
struct Object_143224E50
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};

// 0x0000000143224E50
void sub_0000000143224E50(Object_143224E50_1* pArg1, unsigned int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = pArg1->p08[(unsigned long long)(unsigned int)nArg4].n00 - pArg1->p00[(unsigned long long)(unsigned int)nArg4].n00;
    if (nLocal1 != 0)
    {
        unsigned int nLocal2 = nArg2;
        for (; nLocal2 < nArg4; ++nLocal2)
        {
            pArg1->p08[(unsigned long long)nLocal2].n00 += nLocal1;
        }
        nLocal2 = nArg4 + 1;
        for (; nLocal2 <= nArg3; ++nLocal2)
        {
            pArg1->p08[(unsigned long long)nLocal2].n00 += nLocal1;
        }
    }
}
