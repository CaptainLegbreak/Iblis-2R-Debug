// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_000000014039C810(void*);   // 0x000000014039C810
void* sub_0000000140560D50(void*);   // 0x0000000140560D50
void* sub_0000000140561410(void*);   // 0x0000000140561410
int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0

// 0x00000001405525B0
int sub_00000001405525B0(void* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1;
    void** pLocal3 = (void**)sub_0000000140560D50(pLocal2);
    for (void** pLocal4 = (void**)sub_0000000140561410(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        void* pLocal6 = sub_000000014039C750(sub_0000000140A6ABF0((int*)pLocal5), 0);
        void* pLocal7 = sub_000000014039C810(pLocal6);
        unsigned char nLocal8 = pLocal7 ? true : false;
        if (nLocal8)
        {
            int nLocal9 = StatsGetCurrentStat(pLocal6, 15, 0);
            nLocal1 += nLocal9;
        }
    }
    return nLocal1;
}
