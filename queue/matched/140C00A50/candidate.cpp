// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C00F00;
struct Object_140C01150;
struct Object_140C01150
{
    char _unk0x00[0x10];
};

bool sub_0000000140C009B0(unsigned char, void*, void*);   // 0x0000000140C009B0
void sub_0000000140C00F00(Object_140C00F00*, Object_140C00F00*, unsigned char);   // 0x0000000140C00F00
void* sub_0000000140C01150(Object_140C01150*, Object_140C01150*, unsigned char);   // 0x0000000140C01150
void sub_0000000140C01970(void*, void*, unsigned char);   // 0x0000000140C01970
void sub_0000000140C02270(void*, void*);   // 0x0000000140C02270

// 0x0000000140C00A50
void sub_0000000140C00A50(Object_140C01150* pArg1, Object_140C01150* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_140C01150* pLocal2 = pArg1;
        Object_140C01150* pLocal3 = (Object_140C01150*)((char*)pArg2 - 16);
        Object_140C01150* pLocal4 = pLocal2;
        Object_140C01150* pLocal5 = pLocal3;
        Object_140C01150* pLocal6 = pLocal2;
        Object_140C01150* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000140C01150(pArg1, pArg2, nArg4);
        sub_0000000140C02270(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000140C009B0(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000140C009B0(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000140C02270(pLocal4, pLocal5);
            if (!sub_0000000140C009B0(nArg4, pLocal4, pLocal3) && !sub_0000000140C009B0(nArg4, pLocal3, pLocal4))
            {
                Object_140C01150* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000140C02270(pLocal9, pLocal4);
            }
            if (!sub_0000000140C009B0(nArg4, pLocal3, pLocal5) && !sub_0000000140C009B0(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000140C02270(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000140C02270(pLocal4, pLocal3);
        pLocal5 = (Object_140C01150*)((char*)pLocal4 - 16);
        ++pLocal4;
        for (Object_140C01150* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000140C02270(pLocal10, pLocal5);
        }
        for (Object_140C01150* pLocal11 = (Object_140C01150*)((char*)pLocal3 - 16); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000140C02270(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000140C00A50(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000140C01970(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000140C00F00((Object_140C00F00*)pArg1, (Object_140C00F00*)pArg2, nArg4);
}
