// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC1A50;
struct Object_143FC1A50
{
    char _unk0x00[0x144];
};

bool sub_0000000143FC1230(unsigned char, void*, void*);   // 0x0000000143FC1230
void sub_0000000143FC17B0(void*, void*, unsigned char);   // 0x0000000143FC17B0
void* sub_0000000143FC1A50(Object_143FC1A50*, Object_143FC1A50*, unsigned char);   // 0x0000000143FC1A50
void sub_0000000143FC2180(void*, void*, unsigned char);   // 0x0000000143FC2180
void sub_0000000143FC2710(void*, void*);   // 0x0000000143FC2710

// 0x0000000143FC12D0
void sub_0000000143FC12D0(Object_143FC1A50* pArg1, Object_143FC1A50* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_143FC1A50* pLocal2 = pArg1;
        Object_143FC1A50* pLocal3 = (Object_143FC1A50*)((char*)pArg2 - 324);
        Object_143FC1A50* pLocal4 = pLocal2;
        Object_143FC1A50* pLocal5 = pLocal3;
        Object_143FC1A50* pLocal6 = pLocal2;
        Object_143FC1A50* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000143FC1A50(pArg1, pArg2, nArg4);
        sub_0000000143FC2710(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000143FC1230(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000143FC1230(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143FC2710(pLocal4, pLocal5);
            if (!sub_0000000143FC1230(nArg4, pLocal4, pLocal3) && !sub_0000000143FC1230(nArg4, pLocal3, pLocal4))
            {
                Object_143FC1A50* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000143FC2710(pLocal9, pLocal4);
            }
            if (!sub_0000000143FC1230(nArg4, pLocal3, pLocal5) && !sub_0000000143FC1230(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143FC2710(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143FC2710(pLocal4, pLocal3);
        pLocal5 = (Object_143FC1A50*)((char*)pLocal4 - 324);
        ++pLocal4;
        for (Object_143FC1A50* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000143FC2710(pLocal10, pLocal5);
        }
        for (Object_143FC1A50* pLocal11 = (Object_143FC1A50*)((char*)pLocal3 - 324); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000143FC2710(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000143FC12D0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000143FC2180(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000143FC17B0(pArg1, pArg2, nArg4);
}
