// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443BDBF0;
struct Object_1443BDBF0
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    int n368;                               // 0x368
    char _unk0x36C[0x9C];
    void** p408;                            // 0x408
    char _unk0x410[0xCA8];
    unsigned char n10B8;                    // 0x10B8
};

void sub_00000001443BA6B0(void*, int, int, void*, int, void*);   // 0x00000001443BA6B0
void sub_00000001443BC5B0(void*, int);   // 0x00000001443BC5B0
void* sub_00000001443BC940(void*, int, int);   // 0x00000001443BC940

// 0x00000001443BDBF0
void sub_00000001443BDBF0(Object_1443BDBF0* pArg1, int nArg2, int nArg3)
{
    if (nArg2 == 0)
        return;
    int nLocal1 = 0;
    int nLocal2 = pArg1->n35C;
    if (nArg3 != 0 && pArg1->n35C > 8)
    {
        nLocal1 = pArg1->n35C >> 1;
        nLocal1 &= -8;
        nLocal2 = pArg1->n35C / 8 > 8 ? pArg1->n35C / 8 : 8;
    }
    int nLocal3 = nLocal1 + nLocal2;
    sub_00000001443BC5B0(pArg1, nArg2);
    for (int nLocal4 = nLocal1; nLocal4 < nLocal3; nLocal4 += 8)
    {
        void** pLocal5 = &pArg1->p408[nLocal4 * pArg1->n368];
        for (int nLocal6 = 0; nLocal6 < pArg1->n364; nLocal6 += 8)
        {
            sub_00000001443BA6B0(pArg1, nLocal4, nLocal6, &pLocal5[nLocal6], pArg1->n368, sub_00000001443BC940(&pArg1->n10B8, nLocal4, nLocal6));
        }
    }
}
