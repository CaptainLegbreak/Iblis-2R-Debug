// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A24770;
struct Object_142A393D0;
struct Object_142A24770
{
    char _unk0x00[0x58];
    void* ap58[1];                          // 0x58
};

void* sub_0000000142A23800(void*, int);   // 0x0000000142A23800
int sub_0000000142A39370(void*, unsigned char);   // 0x0000000142A39370
void sub_0000000142A393D0(Object_142A393D0**, int);   // 0x0000000142A393D0

// 0x0000000142A24770
void sub_0000000142A24770(void* pArg1, unsigned char nArg2)
{
    if (!((Object_142A24770*)pArg1)->ap58[0])
        return;
    sub_0000000142A39370(pArg1, nArg2);
    for (unsigned int nLocal1 = 0; nLocal1 < 1; ++nLocal1)
    {
        void* pLocal2 = ((Object_142A24770*)pArg1)->ap58[(unsigned long long)nLocal1];
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_0000000142A23800(pLocal2, 1);
        else
            pLocal3 = nullptr;
        ((Object_142A24770*)pArg1)->ap58[(unsigned long long)nLocal1] = nullptr;
    }
    sub_0000000142A393D0((Object_142A393D0**)pArg1, 512);
}
