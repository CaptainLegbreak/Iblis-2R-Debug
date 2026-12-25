// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353E800;
struct Object_14353ED00;
struct Object_14353ED00
{
    char _unk0x00[0x30];
};

bool sub_000000014353D7D0(unsigned char, void*, void*);   // 0x000000014353D7D0
void sub_000000014353E800(Object_14353E800*, Object_14353E800*, unsigned char);   // 0x000000014353E800
void* sub_000000014353ED00(Object_14353ED00*, Object_14353ED00*, unsigned char);   // 0x000000014353ED00
void sub_000000014353F6F0(void*, void*, unsigned char);   // 0x000000014353F6F0
void sub_00000001435407B0(void*, void*);   // 0x00000001435407B0

// 0x000000014353DAB0
void sub_000000014353DAB0(Object_14353ED00* pArg1, Object_14353ED00* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_14353ED00* pLocal2 = pArg1;
        Object_14353ED00* pLocal3 = (Object_14353ED00*)((char*)pArg2 - 48);
        Object_14353ED00* pLocal4 = pLocal2;
        Object_14353ED00* pLocal5 = pLocal3;
        Object_14353ED00* pLocal6 = pLocal2;
        Object_14353ED00* pLocal7 = pLocal3;
        void* pLocal8 = sub_000000014353ED00(pArg1, pArg2, nArg4);
        sub_00000001435407B0(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_000000014353D7D0(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_000000014353D7D0(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_00000001435407B0(pLocal4, pLocal5);
            if (!sub_000000014353D7D0(nArg4, pLocal4, pLocal3) && !sub_000000014353D7D0(nArg4, pLocal3, pLocal4))
            {
                Object_14353ED00* pLocal9 = pLocal6;
                sub_00000001435407B0(pLocal9, pLocal4);
                ++pLocal6;
            }
            if (!sub_000000014353D7D0(nArg4, pLocal3, pLocal5) && !sub_000000014353D7D0(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_00000001435407B0(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_00000001435407B0(pLocal4, pLocal3);
        pLocal5 = (Object_14353ED00*)((char*)pLocal4 - 48);
        ++pLocal4;
        for (Object_14353ED00* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_00000001435407B0(pLocal10, pLocal5);
        }
        for (Object_14353ED00* pLocal11 = (Object_14353ED00*)((char*)pLocal3 - 48); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_00000001435407B0(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_000000014353DAB0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_000000014353F6F0(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_000000014353E800((Object_14353E800*)pArg1, (Object_14353E800*)pArg2, nArg4);
}
