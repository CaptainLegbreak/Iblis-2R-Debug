// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F1DB0;
struct Object_1444F1DB0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char ac12[1];                           // 0x12
    char _unk0x13[0x3];
    char ac16[1];                           // 0x16
    char _unk0x17[0x3];
    char ac1A[1];                           // 0x1A
    char _unk0x1B[0x1];
    char ac1C[1];                           // 0x1C
};

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
void sub_000000014450DA10(void*, int);   // 0x000000014450DA10
void sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20

// 0x00000001444F1DB0
void sub_00000001444F1DB0(Object_1444F1DB0* pArg1, void* pArg2)
{
    sub_000000014450DB20(pArg2, pArg1->n00, 6);
    sub_000000014450DB20(pArg2, pArg1->n08, 3);
    sub_000000014450DA10(pArg2, pArg1->n10);
    if (pArg1->n10)
    {
        sub_000000014450DA10(pArg2, pArg1->n11);
        if (pArg1->n11)
        {
            int nLocal1 = 0;
            for (; nLocal1 < 4; ++nLocal1)
            {
                int nLocal2 = pArg1->ac12[nLocal1];
                int nLocal3 = nLocal2 != pArg1->ac16[nLocal1] ? 1 : 0;
                sub_000000014450DA10(pArg2, nLocal3);
                if (nLocal3 != 0)
                {
                    pArg1->ac16[nLocal1] = (char)nLocal2;
                    sub_000000014450DB20(pArg2, sub_0000000143AAECE0(nLocal2) & 0x3F, 6);
                    sub_000000014450DA10(pArg2, nLocal2 < 0 ? 1 : 0);
                }
            }
            nLocal1 = 0;
            for (; nLocal1 < 2; ++nLocal1)
            {
                int nLocal4 = pArg1->ac1A[nLocal1];
                int nLocal5 = nLocal4 != pArg1->ac1C[nLocal1] ? 1 : 0;
                sub_000000014450DA10(pArg2, nLocal5);
                if (nLocal5 != 0)
                {
                    pArg1->ac1C[nLocal1] = (char)nLocal4;
                    sub_000000014450DB20(pArg2, sub_0000000143AAECE0(nLocal4) & 0x3F, 6);
                    sub_000000014450DA10(pArg2, nLocal4 < 0 ? 1 : 0);
                }
            }
        }
    }
}
