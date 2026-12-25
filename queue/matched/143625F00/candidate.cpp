// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143625F00;
struct Object_143625F00
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_0000000143626170(void*, void*);   // 0x0000000143626170

// 0x0000000143625F00
unsigned char sub_0000000143625F00(unsigned char* pArg1, unsigned int nArg2, unsigned char* pArg3, Object_143625F00* pArg4, unsigned char nArg5)
{
    if (nArg2 < 30)
        return 0;
    sub_00000001403361E0(pArg1, (void*)30);
    for (unsigned int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        pArg1[(unsigned long long)(15 - nLocal1)] = pArg3[(unsigned long long)nLocal1];
    }
    for (unsigned int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        pArg1[(unsigned long long)(nLocal2 + 16)] = (unsigned char)(pArg4->n08 >> (nLocal2 << 3) & 0xFF);
    }
    pArg1[20] = nArg5;
    pArg1[21] = 0;
    sub_0000000143626170(pArg1, pArg4->p00);
    return 1;
}
