// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048E870;
struct Object_14048E870
{
    void* _unk0x00[2];
};

void* sub_0000000140490630(void*, void*);   // 0x0000000140490630
void* sub_00000001404909C0(void*, void*);   // 0x00000001404909C0
void sub_0000000140490CA0(void*);   // 0x0000000140490CA0
void* sub_0000000140491150(void*);   // 0x0000000140491150

// 0x000000014048E870
void* sub_000000014048E870(void* pArg1, int nArg2, int nArg3)
{
    Object_14048E870 tLocal1;
    sub_00000001404909C0(&tLocal1, (void*)(unsigned long long)(unsigned int)(nArg2 * nArg2 * nArg3 + 3));
    unsigned char* pLocal2 = (unsigned char*)sub_0000000140491150(&tLocal1);
    for (unsigned int nLocal3 = 0; nLocal3 < nArg2; ++nLocal3)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
        {
            int nLocal5 = (int)((nLocal4 - nLocal3) * 0x10000) / nArg3;
            int nLocal6 = nLocal3 * 0x10000;
            for (unsigned int nLocal7 = 0; nLocal7 < nArg3; ++nLocal7)
            {
                *pLocal2 = (unsigned char)(nLocal6 / 0x10000);
                ++pLocal2;
                nLocal6 += nLocal5;
            }
        }
    }
    sub_0000000140490630(pArg1, &tLocal1);
    sub_0000000140490CA0(&tLocal1);
    return pArg1;
}
