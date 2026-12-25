// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143559F80;
struct Object_143559F80
{
    char _unk0x00[0x8];
};

bool sub_0000000143559E40(unsigned char, void*, void*);   // 0x0000000143559E40
void sub_000000014355AA40(void*, void*, unsigned char);   // 0x000000014355AA40
void* sub_000000014355AEA0(void*, void*, unsigned char);   // 0x000000014355AEA0
void sub_000000014355B800(void*, void*, unsigned char);   // 0x000000014355B800
void sub_000000014355BE70(void*, void*);   // 0x000000014355BE70

// 0x0000000143559F80
void sub_0000000143559F80(Object_143559F80* pArg1, Object_143559F80* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_143559F80* pLocal2 = pArg1;
        Object_143559F80* pLocal3 = (Object_143559F80*)((char*)pArg2 - 8);
        Object_143559F80* pLocal4 = pLocal2;
        Object_143559F80* pLocal5 = pLocal3;
        Object_143559F80* pLocal6 = pLocal2;
        Object_143559F80* pLocal7 = pLocal3;
        void* pLocal8 = sub_000000014355AEA0(pArg1, pArg2, nArg4);
        sub_000000014355BE70(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000143559E40(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000143559E40(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_000000014355BE70(pLocal4, pLocal5);
            if (!sub_0000000143559E40(nArg4, pLocal4, pLocal3) && !sub_0000000143559E40(nArg4, pLocal3, pLocal4))
            {
                Object_143559F80* pLocal9 = pLocal6;
                sub_000000014355BE70(pLocal9, pLocal4);
                ++pLocal6;
            }
            if (!sub_0000000143559E40(nArg4, pLocal3, pLocal5) && !sub_0000000143559E40(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_000000014355BE70(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_000000014355BE70(pLocal4, pLocal3);
        pLocal5 = (Object_143559F80*)((char*)pLocal4 - 8);
        ++pLocal4;
        for (Object_143559F80* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_000000014355BE70(pLocal10, pLocal5);
        }
        for (Object_143559F80* pLocal11 = (Object_143559F80*)((char*)pLocal3 - 8); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_000000014355BE70(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000143559F80(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_000000014355B800(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_000000014355AA40(pArg1, pArg2, nArg4);
}
