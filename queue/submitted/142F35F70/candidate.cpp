// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F368D0;
struct Object_142F36D70;
struct Object_142F36D70
{
    char _unk0x00[0x38];
};

bool sub_0000000142F33BB0(unsigned char, void*, void*);   // 0x0000000142F33BB0
void sub_0000000142F368D0(Object_142F368D0*, Object_142F368D0*, unsigned char);   // 0x0000000142F368D0
void* sub_0000000142F36D70(Object_142F36D70*, Object_142F36D70*, unsigned char);   // 0x0000000142F36D70
void sub_0000000142F38820(void*, void*, unsigned char);   // 0x0000000142F38820
void sub_0000000142F3CF90(void*, void*);   // 0x0000000142F3CF90

// 0x0000000142F35F70
void sub_0000000142F35F70(Object_142F36D70* pArg1, Object_142F36D70* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_142F36D70* pLocal2 = pArg1;
        Object_142F36D70* pLocal3 = (Object_142F36D70*)((char*)pArg2 - 56);
        Object_142F36D70* pLocal4 = pLocal2;
        Object_142F36D70* pLocal5 = pLocal3;
        Object_142F36D70* pLocal6 = pLocal2;
        Object_142F36D70* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000142F36D70(pArg1, pArg2, nArg4);
        sub_0000000142F3CF90(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000142F33BB0(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000142F33BB0(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000142F3CF90(pLocal4, pLocal5);
            if (!sub_0000000142F33BB0(nArg4, pLocal4, pLocal3) && !sub_0000000142F33BB0(nArg4, pLocal3, pLocal4))
            {
                Object_142F36D70* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000142F3CF90(pLocal9, pLocal4);
            }
            if (!sub_0000000142F33BB0(nArg4, pLocal3, pLocal5) && !sub_0000000142F33BB0(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000142F3CF90(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000142F3CF90(pLocal4, pLocal3);
        pLocal5 = (Object_142F36D70*)((char*)pLocal4 - 56);
        ++pLocal4;
        for (Object_142F36D70* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000142F3CF90(pLocal10, pLocal5);
        }
        for (Object_142F36D70* pLocal11 = (Object_142F36D70*)((char*)pLocal3 - 56); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000142F3CF90(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000142F35F70(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000142F38820(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000142F368D0((Object_142F368D0*)pArg1, (Object_142F368D0*)pArg2, nArg4);
}
