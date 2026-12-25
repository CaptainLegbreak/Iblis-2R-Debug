// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001433D8340(void*, unsigned int);   // 0x00000001433D8340
int Length(void*);   // 0x00000001433DE010
void* sub_000000014343C920(void*, int);   // 0x000000014343C920

// 0x000000014343CF30
void* sub_000000014343CF30(void* pArg1, void* pArg2)
{
    unsigned int nLocal2;
    for (int nLocal1 = 0; nLocal1 < Length(pArg2); nLocal1 += nLocal2 <= 0xFFFF ? 1 : 2)
    {
        nLocal2 = sub_00000001433D8340(pArg2, nLocal1);
        sub_000000014343C920(pArg1, nLocal2);
    }
    return pArg1;
}
