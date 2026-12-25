// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14361CEE0;
struct Object_14361CEE0
{
    char _unk0x00[0x4];
};

void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
bool sub_000000014361CE30(void*, void*, void*);   // 0x000000014361CE30
void sub_000000014361D460(int*, int*, void*);   // 0x000000014361D460
void* sub_000000014361D680(void*, void*, void*);   // 0x000000014361D680
void sub_000000014361E0D0(void*, void*, void*);   // 0x000000014361E0D0

// 0x000000014361CEE0
void sub_000000014361CEE0(Object_14361CEE0* pArg1, Object_14361CEE0* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_14361CEE0* pLocal2 = pArg1;
        Object_14361CEE0* pLocal3 = (Object_14361CEE0*)((char*)pArg2 - 4);
        Object_14361CEE0* pLocal4 = pLocal2;
        Object_14361CEE0* pLocal5 = pLocal3;
        Object_14361CEE0* pLocal6 = pLocal2;
        Object_14361CEE0* pLocal7 = pLocal3;
        void* pLocal8 = sub_000000014361D680(pArg1, pArg2, pArg4);
        sub_0000000140867AD0(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_000000014361CE30(pArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_000000014361CE30(pArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000140867AD0(pLocal4, pLocal5);
            if (!sub_000000014361CE30(pArg4, pLocal4, pLocal3) && !sub_000000014361CE30(pArg4, pLocal3, pLocal4))
            {
                Object_14361CEE0* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000140867AD0(pLocal9, pLocal4);
            }
            if (!sub_000000014361CE30(pArg4, pLocal3, pLocal5) && !sub_000000014361CE30(pArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000140867AD0(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000140867AD0(pLocal4, pLocal3);
        pLocal5 = (Object_14361CEE0*)((char*)pLocal4 - 4);
        ++pLocal4;
        for (Object_14361CEE0* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000140867AD0(pLocal10, pLocal5);
        }
        for (Object_14361CEE0* pLocal11 = (Object_14361CEE0*)((char*)pLocal3 - 4); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000140867AD0(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_000000014361CEE0(pLocal2, pLocal5 + 1, nArg3, pArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_000000014361E0D0(pArg1, pArg2, pArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_000000014361D460((int*)pArg1, (int*)pArg2, pArg4);
}
