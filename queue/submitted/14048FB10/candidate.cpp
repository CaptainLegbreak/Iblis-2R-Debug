// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149D59ED0;   // 0x0000000149D59ED0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
int sub_0000000140601C70(void*);   // 0x0000000140601C70
void sub_0000000140601CB0(void*, int);   // 0x0000000140601CB0

// 0x000000014048FB10
void sub_000000014048FB10(int nArg1)
{
    int nLocal1 = nArg1 * 255 / 20;
    nLocal1 = (nLocal1 > 0 ? nLocal1 : 0) < 255 ? nLocal1 > 0 ? nLocal1 : 0 : 255;
    if (nLocal1 != 0 && !g_0000000149D59ED0)
    {
        g_0000000149D59ED0 = sub_0000000140601530(452, nullptr, 0, 0, 0);
        if (g_0000000149D59ED0)
            sub_0000000140601CB0(g_0000000149D59ED0, 0);
    }
    if (g_0000000149D59ED0)
    {
        int nLocal2 = sub_0000000140601C70(g_0000000149D59ED0);
        if (nLocal1 != nLocal2)
        {
            if (nLocal1 > nLocal2)
                nLocal2 = nLocal1 < nLocal2 + 6 ? nLocal1 : nLocal2 + 6;
            else
                nLocal2 = nLocal1 > nLocal2 - 6 ? nLocal1 : nLocal2 - 6;
            if (nLocal2 != 0)
            {
                sub_0000000140601CB0(g_0000000149D59ED0, nLocal2);
                return;
            }
            StopByKey_140178AF0(g_0000000149D59ED0);
            g_0000000149D59ED0 = nullptr;
        }
    }
}
