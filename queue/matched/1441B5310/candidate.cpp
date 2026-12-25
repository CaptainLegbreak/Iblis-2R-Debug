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
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001441B5310
int sub_00000001441B5310(sub_00000001441B50D0_Map* pArg1, float* pArg2, void* pArg3, int nArg4)
{
    if (pArg1->nCount > 0)
    {
        int nLocal1 = 0;
        while (nLocal1 < nArg4)
        {
            int nLocal2 = sub_00000001441B5A00(pArg1, pArg3);
            if (nLocal2 == -1)
                return -1;
            float* pLocal3 = (float*)(&pArg1->p18[nLocal2 * pArg1->n00]);
            int nLocal4 = 0;
            while (nLocal4 < pArg1->n00)
            {
                pArg2[nLocal1] = pLocal3[nLocal4];
                ++nLocal1;
                ++nLocal4;
            }
        }
    }
    else
    {
        int nLocal5 = 0;
        while (nLocal5 < nArg4)
        {
            int nLocal6 = 0;
            while (nLocal6 < pArg1->n00)
            {
                pArg2[nLocal5] = 0.0f;
                ++nLocal5;
            }
        }
    }
    return 0;
}
