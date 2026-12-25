// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144045510;
struct Object_144045510
{
    char _unk0x00[0xC];
};

bool sub_0000000144044FB0(unsigned char, void*, void*);   // 0x0000000144044FB0
void sub_0000000144045510(Object_144045510*, Object_144045510*, unsigned char);   // 0x0000000144045510
void* sub_0000000144045780(void*, void*, unsigned char);   // 0x0000000144045780
void sub_0000000144046450(void*, void*, unsigned char);   // 0x0000000144046450
void sub_0000000144047450(void*, void*);   // 0x0000000144047450

// 0x0000000144045050
void sub_0000000144045050(Object_144045510* pArg1, Object_144045510* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_144045510* pLocal2 = pArg1;
        Object_144045510* pLocal3 = (Object_144045510*)((char*)pArg2 - 12);
        Object_144045510* pLocal4 = pLocal2;
        Object_144045510* pLocal5 = pLocal3;
        Object_144045510* pLocal6 = pLocal2;
        Object_144045510* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000144045780(pArg1, pArg2, nArg4);
        sub_0000000144047450(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000144044FB0(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000144044FB0(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000144047450(pLocal4, pLocal5);
            if (!sub_0000000144044FB0(nArg4, pLocal4, pLocal3) && !sub_0000000144044FB0(nArg4, pLocal3, pLocal4))
            {
                Object_144045510* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000144047450(pLocal9, pLocal4);
            }
            if (!sub_0000000144044FB0(nArg4, pLocal3, pLocal5) && !sub_0000000144044FB0(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000144047450(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000144047450(pLocal4, pLocal3);
        pLocal5 = (Object_144045510*)((char*)pLocal4 - 12);
        ++pLocal4;
        for (Object_144045510* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000144047450(pLocal10, pLocal5);
        }
        for (Object_144045510* pLocal11 = (Object_144045510*)((char*)pLocal3 - 12); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000144047450(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000144045050(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000144046450(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000144045510(pArg1, pArg2, nArg4);
}
