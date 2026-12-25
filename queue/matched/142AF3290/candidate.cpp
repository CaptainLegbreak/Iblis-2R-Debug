// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AF3740;
struct Object_142AF3740
{
    char _unk0x00[0x20];
};

bool sub_0000000142AF3140(unsigned char, void*, void*);   // 0x0000000142AF3140
void sub_0000000142AF3740(Object_142AF3740*, Object_142AF3740*, unsigned char);   // 0x0000000142AF3740
void* sub_0000000142AF3980(void*, void*, unsigned char);   // 0x0000000142AF3980
void sub_0000000142AF8920(void*, void*, unsigned char);   // 0x0000000142AF8920
void sub_0000000142AFEB30(void*, void*);   // 0x0000000142AFEB30

// 0x0000000142AF3290
void sub_0000000142AF3290(Object_142AF3740* pArg1, Object_142AF3740* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_142AF3740* pLocal2 = pArg1;
        Object_142AF3740* pLocal3 = (Object_142AF3740*)((char*)pArg2 - 32);
        Object_142AF3740* pLocal4 = pLocal2;
        Object_142AF3740* pLocal5 = pLocal3;
        Object_142AF3740* pLocal6 = pLocal2;
        Object_142AF3740* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000142AF3980(pArg1, pArg2, nArg4);
        sub_0000000142AFEB30(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000142AF3140(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000142AF3140(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000142AFEB30(pLocal4, pLocal5);
            if (!sub_0000000142AF3140(nArg4, pLocal4, pLocal3) && !sub_0000000142AF3140(nArg4, pLocal3, pLocal4))
            {
                Object_142AF3740* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000142AFEB30(pLocal9, pLocal4);
            }
            if (!sub_0000000142AF3140(nArg4, pLocal3, pLocal5) && !sub_0000000142AF3140(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000142AFEB30(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000142AFEB30(pLocal4, pLocal3);
        pLocal5 = (Object_142AF3740*)((char*)pLocal4 - 32);
        ++pLocal4;
        for (Object_142AF3740* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000142AFEB30(pLocal10, pLocal5);
        }
        for (Object_142AF3740* pLocal11 = (Object_142AF3740*)((char*)pLocal3 - 32); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000142AFEB30(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000142AF3290(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000142AF8920(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000142AF3740(pArg1, pArg2, nArg4);
}
