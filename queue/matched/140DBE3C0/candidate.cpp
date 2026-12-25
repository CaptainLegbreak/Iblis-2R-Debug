// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DBF1E0;
struct Object_140DBF930;
struct Object_140DBF930
{
    char _unk0x00[0x14];
};

bool sub_0000000140DBE250(unsigned char, void*, void*);   // 0x0000000140DBE250
void sub_0000000140DBF1E0(Object_140DBF1E0*, Object_140DBF1E0*, unsigned char);   // 0x0000000140DBF1E0
void* sub_0000000140DBF930(Object_140DBF930*, Object_140DBF930*, unsigned char);   // 0x0000000140DBF930
void sub_0000000140DC0DF0(void*, void*, unsigned char);   // 0x0000000140DC0DF0
void sub_0000000140DC25C0(void*, void*);   // 0x0000000140DC25C0

// 0x0000000140DBE3C0
void sub_0000000140DBE3C0(Object_140DBF930* pArg1, Object_140DBF930* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_140DBF930* pLocal2 = pArg1;
        Object_140DBF930* pLocal3 = (Object_140DBF930*)((char*)pArg2 - 20);
        Object_140DBF930* pLocal4 = pLocal2;
        Object_140DBF930* pLocal5 = pLocal3;
        Object_140DBF930* pLocal6 = pLocal2;
        Object_140DBF930* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000140DBF930(pArg1, pArg2, nArg4);
        sub_0000000140DC25C0(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000140DBE250(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000140DBE250(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000140DC25C0(pLocal4, pLocal5);
            if (!sub_0000000140DBE250(nArg4, pLocal4, pLocal3) && !sub_0000000140DBE250(nArg4, pLocal3, pLocal4))
            {
                Object_140DBF930* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000140DC25C0(pLocal9, pLocal4);
            }
            if (!sub_0000000140DBE250(nArg4, pLocal3, pLocal5) && !sub_0000000140DBE250(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000140DC25C0(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000140DC25C0(pLocal4, pLocal3);
        pLocal5 = (Object_140DBF930*)((char*)pLocal4 - 20);
        ++pLocal4;
        for (Object_140DBF930* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000140DC25C0(pLocal10, pLocal5);
        }
        for (Object_140DBF930* pLocal11 = (Object_140DBF930*)((char*)pLocal3 - 20); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000140DC25C0(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000140DBE3C0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000140DC0DF0(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000140DBF1E0((Object_140DBF1E0*)pArg1, (Object_140DBF1E0*)pArg2, nArg4);
}
