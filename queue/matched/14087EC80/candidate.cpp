// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087F130;
struct Object_14087F3B0;
struct Object_14087F3B0
{
    char _unk0x00[0x40];
};

bool sub_000000014087EBE0(unsigned char, void*, void*);   // 0x000000014087EBE0
void sub_000000014087F130(Object_14087F130*, Object_14087F130*, unsigned char);   // 0x000000014087F130
void* sub_000000014087F3B0(Object_14087F3B0*, Object_14087F3B0*, unsigned char);   // 0x000000014087F3B0
void sub_000000014087F9F0(void*, void*, unsigned char);   // 0x000000014087F9F0
void sub_000000014087FDC0(void*, void*);   // 0x000000014087FDC0

// 0x000000014087EC80
void sub_000000014087EC80(Object_14087F3B0* pArg1, Object_14087F3B0* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_14087F3B0* pLocal2 = pArg1;
        Object_14087F3B0* pLocal3 = (Object_14087F3B0*)((char*)pArg2 - 64);
        Object_14087F3B0* pLocal4 = pLocal2;
        Object_14087F3B0* pLocal5 = pLocal3;
        Object_14087F3B0* pLocal6 = pLocal2;
        Object_14087F3B0* pLocal7 = pLocal3;
        void* pLocal8 = sub_000000014087F3B0(pArg1, pArg2, nArg4);
        sub_000000014087FDC0(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_000000014087EBE0(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_000000014087EBE0(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_000000014087FDC0(pLocal4, pLocal5);
            if (!sub_000000014087EBE0(nArg4, pLocal4, pLocal3) && !sub_000000014087EBE0(nArg4, pLocal3, pLocal4))
            {
                Object_14087F3B0* pLocal9 = pLocal6;
                ++pLocal6;
                sub_000000014087FDC0(pLocal9, pLocal4);
            }
            if (!sub_000000014087EBE0(nArg4, pLocal3, pLocal5) && !sub_000000014087EBE0(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_000000014087FDC0(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_000000014087FDC0(pLocal4, pLocal3);
        pLocal5 = (Object_14087F3B0*)((char*)pLocal4 - 64);
        ++pLocal4;
        for (Object_14087F3B0* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_000000014087FDC0(pLocal10, pLocal5);
        }
        for (Object_14087F3B0* pLocal11 = (Object_14087F3B0*)((char*)pLocal3 - 64); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_000000014087FDC0(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_000000014087EC80(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_000000014087F9F0(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_000000014087F130((Object_14087F130*)pArg1, (Object_14087F130*)pArg2, nArg4);
}
