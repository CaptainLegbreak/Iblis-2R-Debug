// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418B1130;
struct Object_1418B1130
{
    char _unk0x00[0x8];
};

bool sub_00000001418B0BE0(void*, void*, void*);   // 0x00000001418B0BE0
void sub_00000001418B1130(Object_1418B1130*, Object_1418B1130*, void*);   // 0x00000001418B1130
void* sub_00000001418B1360(void*, void*, void*);   // 0x00000001418B1360
void sub_00000001418B1780(void*, void*, void*);   // 0x00000001418B1780
void sub_00000001418B19F0(void*, void*);   // 0x00000001418B19F0

// 0x00000001418B0C90
void sub_00000001418B0C90(Object_1418B1130* pArg1, Object_1418B1130* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_1418B1130* pLocal2 = pArg1;
        Object_1418B1130* pLocal3 = (Object_1418B1130*)((char*)pArg2 - 8);
        Object_1418B1130* pLocal4 = pLocal2;
        Object_1418B1130* pLocal5 = pLocal3;
        Object_1418B1130* pLocal6 = pLocal2;
        Object_1418B1130* pLocal7 = pLocal3;
        void* pLocal8 = sub_00000001418B1360(pArg1, pArg2, pArg4);
        sub_00000001418B19F0(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_00000001418B0BE0(pArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_00000001418B0BE0(pArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_00000001418B19F0(pLocal4, pLocal5);
            if (!sub_00000001418B0BE0(pArg4, pLocal4, pLocal3) && !sub_00000001418B0BE0(pArg4, pLocal3, pLocal4))
            {
                Object_1418B1130* pLocal9 = pLocal6;
                ++pLocal6;
                sub_00000001418B19F0(pLocal9, pLocal4);
            }
            if (!sub_00000001418B0BE0(pArg4, pLocal3, pLocal5) && !sub_00000001418B0BE0(pArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_00000001418B19F0(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_00000001418B19F0(pLocal4, pLocal3);
        pLocal5 = (Object_1418B1130*)((char*)pLocal4 - 8);
        ++pLocal4;
        for (Object_1418B1130* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_00000001418B19F0(pLocal10, pLocal5);
        }
        for (Object_1418B1130* pLocal11 = (Object_1418B1130*)((char*)pLocal3 - 8); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_00000001418B19F0(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_00000001418B0C90(pLocal2, pLocal5 + 1, nArg3, pArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_00000001418B1780(pArg1, pArg2, pArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_00000001418B1130(pArg1, pArg2, pArg4);
}
