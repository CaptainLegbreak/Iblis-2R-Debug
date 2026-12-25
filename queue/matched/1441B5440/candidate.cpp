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

// 0x00000001441B5440
int sub_00000001441B5440(sub_00000001441B50D0_Map* pArg1, float* pArg2, void* pArg3, int nArg4)
{
    if (pArg1->nCount > 0)
    {
        float* pLocal1;
        int nLocal2;
        int nLocal3;
        int nLocal4;
        if (pArg1->n00 > 8)
        {
            nLocal4 = 0;
            while (nLocal4 < nArg4)
            {
                nLocal2 = sub_00000001441B5A00(pArg1, pArg3);
                if (nLocal2 == -1)
                    return -1;
                pLocal1 = (float*)(&pArg1->p18[nLocal2 * pArg1->n00]);
                nLocal3 = 0;
                while (nLocal3 < pArg1->n00)
                {
                    pArg2[nLocal4] += pLocal1[nLocal3];
                    ++nLocal3;
                    ++nLocal4;
                }
            }
        }
        else
        {
            nLocal4 = 0;
            while (nLocal4 < nArg4)
            {
                nLocal2 = sub_00000001441B5A00(pArg1, pArg3);
                if (nLocal2 == -1)
                    return -1;
                pLocal1 = (float*)(&pArg1->p18[nLocal2 * pArg1->n00]);
                nLocal3 = 0;
                switch (pArg1->n00)
                {
                case 8:
                    pArg2[nLocal4] += pLocal1[nLocal3];
                    ++nLocal3;
                    ++nLocal4;
                case 7:
                    pArg2[nLocal4] += pLocal1[nLocal3];
                    ++nLocal3;
                    ++nLocal4;
                case 6:
                    pArg2[nLocal4] += pLocal1[nLocal3];
                    ++nLocal3;
                    ++nLocal4;
                case 5:
                    pArg2[nLocal4] += pLocal1[nLocal3];
                    ++nLocal3;
                    ++nLocal4;
                case 4:
                    pArg2[nLocal4] += pLocal1[nLocal3];
                    ++nLocal3;
                    ++nLocal4;
                case 3:
                    pArg2[nLocal4] += pLocal1[nLocal3];
                    ++nLocal3;
                    ++nLocal4;
                case 2:
                    pArg2[nLocal4] += pLocal1[nLocal3];
                    ++nLocal3;
                    ++nLocal4;
                case 1:
                    pArg2[nLocal4] += pLocal1[nLocal3];
                    ++nLocal3;
                    ++nLocal4;
                }
            }
        }
    }
    return 0;
}
