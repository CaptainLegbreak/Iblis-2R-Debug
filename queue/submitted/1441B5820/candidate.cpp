// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001441B50D0_Map;
struct sub_00000001441B50D0_Map
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int nCount;                             // 0x08
    char _unk0x0C[0xC];
    int* p18;                               // 0x18
};

int sub_00000001441B5A00(sub_00000001441B50D0_Map*, void*);   // 0x00000001441B5A00

// 0x00000001441B5820
int sub_00000001441B5820(sub_00000001441B50D0_Map* pArg1, float** pArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    int nLocal1 = 0;
    if (pArg1->nCount > 0)
    {
        int nLocal2 = nArg3 / nArg4;
        while (nLocal2 < (nArg3 + nArg6) / nArg4)
        {
            int nLocal3 = sub_00000001441B5A00(pArg1, pArg5);
            if (nLocal3 == -1)
                return -1;
            float* pLocal4 = (float*)(&pArg1->p18[nLocal3 * pArg1->n00]);
            for (int nLocal5 = 0; nLocal5 < pArg1->n00; ++nLocal5)
            {
                pArg2[nLocal1][nLocal2] += pLocal4[nLocal5];
                ++nLocal1;
                if (nLocal1 == nArg4)
                {
                    nLocal1 = 0;
                    ++nLocal2;
                }
            }
        }
    }
    return 0;
}
