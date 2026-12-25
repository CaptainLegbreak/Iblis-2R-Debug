// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB1150;
struct Object_142FB1650;
struct Object_142FB1650
{
    char _unk0x00[0x78];
};

bool sub_0000000142FAFE10(unsigned char, void*, void*);   // 0x0000000142FAFE10
void sub_0000000142FB1150(Object_142FB1150*, Object_142FB1150*, unsigned char);   // 0x0000000142FB1150
void* sub_0000000142FB1650(Object_142FB1650*, Object_142FB1650*, unsigned char);   // 0x0000000142FB1650
void sub_0000000142FB2DD0(void*, void*, unsigned char);   // 0x0000000142FB2DD0
void sub_0000000142FB64F0(void*, void*);   // 0x0000000142FB64F0

// 0x0000000142FB07D0
void sub_0000000142FB07D0(Object_142FB1650* pArg1, Object_142FB1650* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_142FB1650* pLocal2 = pArg1;
        Object_142FB1650* pLocal3 = (Object_142FB1650*)((char*)pArg2 - 120);
        Object_142FB1650* pLocal4 = pLocal2;
        Object_142FB1650* pLocal5 = pLocal3;
        Object_142FB1650* pLocal6 = pLocal2;
        Object_142FB1650* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000142FB1650(pArg1, pArg2, nArg4);
        sub_0000000142FB64F0(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000142FAFE10(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000142FAFE10(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000142FB64F0(pLocal4, pLocal5);
            if (!sub_0000000142FAFE10(nArg4, pLocal4, pLocal3) && !sub_0000000142FAFE10(nArg4, pLocal3, pLocal4))
            {
                Object_142FB1650* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000142FB64F0(pLocal9, pLocal4);
            }
            if (!sub_0000000142FAFE10(nArg4, pLocal3, pLocal5) && !sub_0000000142FAFE10(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000142FB64F0(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000142FB64F0(pLocal4, pLocal3);
        pLocal5 = (Object_142FB1650*)((char*)pLocal4 - 120);
        ++pLocal4;
        for (Object_142FB1650* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000142FB64F0(pLocal10, pLocal5);
        }
        for (Object_142FB1650* pLocal11 = (Object_142FB1650*)((char*)pLocal3 - 120); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000142FB64F0(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000142FB07D0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000142FB2DD0(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000142FB1150((Object_142FB1150*)pArg1, (Object_142FB1150*)pArg2, nArg4);
}
