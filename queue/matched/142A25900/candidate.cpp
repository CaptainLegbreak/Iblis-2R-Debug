// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014AFBF2FC;   // 0x000000014AFBF2FC
float sub_0000000141549150(void*);   // 0x0000000141549150
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_00000001437962A0(void*, int);   // 0x00000001437962A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A25900
float sub_0000000142A25900(void* pArg1)
{
    unsigned long long nLocal1 = TIME_GetNanoseconds();
    ++g_000000014AFBF2FC;
    int nLocal2;
    sub_00000001437962A0(&nLocal2, (int)(nLocal1 / 0xF4240) * g_000000014AFBF2FC);
    return sub_0000000141549150(&nLocal2);
}
