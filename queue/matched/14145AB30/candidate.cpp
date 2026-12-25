// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145B2A0;
struct Object_14145B2A0
{
    char _unk0x00[0x130];
};

bool sub_000000014145AA90(void*, void*, void*);   // 0x000000014145AA90
void sub_000000014145B010(void*, void*, void*);   // 0x000000014145B010
void* sub_000000014145B2A0(Object_14145B2A0*, Object_14145B2A0*, void*);   // 0x000000014145B2A0
void sub_000000014145B900(void*, void*, void*);   // 0x000000014145B900
void sub_000000014145BD20(void*, void*);   // 0x000000014145BD20

// 0x000000014145AB30
void sub_000000014145AB30(Object_14145B2A0* pArg1, Object_14145B2A0* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_14145B2A0* pLocal2 = pArg1;
        Object_14145B2A0* pLocal3 = (Object_14145B2A0*)((char*)pArg2 - 304);
        Object_14145B2A0* pLocal4 = pLocal2;
        Object_14145B2A0* pLocal5 = pLocal3;
        Object_14145B2A0* pLocal6 = pLocal2;
        Object_14145B2A0* pLocal7 = pLocal3;
        void* pLocal8 = sub_000000014145B2A0(pArg1, pArg2, pArg4);
        sub_000000014145BD20(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_000000014145AA90(pArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_000000014145AA90(pArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_000000014145BD20(pLocal4, pLocal5);
            if (!sub_000000014145AA90(pArg4, pLocal4, pLocal3) && !sub_000000014145AA90(pArg4, pLocal3, pLocal4))
            {
                Object_14145B2A0* pLocal9 = pLocal6;
                ++pLocal6;
                sub_000000014145BD20(pLocal9, pLocal4);
            }
            if (!sub_000000014145AA90(pArg4, pLocal3, pLocal5) && !sub_000000014145AA90(pArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_000000014145BD20(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_000000014145BD20(pLocal4, pLocal3);
        pLocal5 = (Object_14145B2A0*)((char*)pLocal4 - 304);
        ++pLocal4;
        for (Object_14145B2A0* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_000000014145BD20(pLocal10, pLocal5);
        }
        for (Object_14145B2A0* pLocal11 = (Object_14145B2A0*)((char*)pLocal3 - 304); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_000000014145BD20(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_000000014145AB30(pLocal2, pLocal5 + 1, nArg3, pArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_000000014145B900(pArg1, pArg2, pArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_000000014145B010(pArg1, pArg2, pArg4);
}
