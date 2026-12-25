// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436428F0;
struct Object_143642B60;
struct Object_143642B60
{
    char _unk0x00[0x13];
};

bool sub_0000000143642270(unsigned char, void*, void*);   // 0x0000000143642270
void sub_00000001436428F0(Object_1436428F0*, Object_1436428F0*, unsigned char);   // 0x00000001436428F0
void* sub_0000000143642B60(Object_143642B60*, Object_143642B60*, unsigned char);   // 0x0000000143642B60
void sub_0000000143643020(void*, void*, unsigned char);   // 0x0000000143643020
void sub_0000000143643490(void*, void*);   // 0x0000000143643490

// 0x0000000143642310
void sub_0000000143642310(Object_143642B60* pArg1, Object_143642B60* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_143642B60* pLocal2 = pArg1;
        Object_143642B60* pLocal3 = (Object_143642B60*)((char*)pArg2 - 19);
        Object_143642B60* pLocal4 = pLocal2;
        Object_143642B60* pLocal5 = pLocal3;
        Object_143642B60* pLocal6 = pLocal2;
        Object_143642B60* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000143642B60(pArg1, pArg2, nArg4);
        sub_0000000143643490(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000143642270(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000143642270(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143643490(pLocal4, pLocal5);
            if (!sub_0000000143642270(nArg4, pLocal4, pLocal3) && !sub_0000000143642270(nArg4, pLocal3, pLocal4))
            {
                Object_143642B60* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000143643490(pLocal9, pLocal4);
            }
            if (!sub_0000000143642270(nArg4, pLocal3, pLocal5) && !sub_0000000143642270(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143643490(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143643490(pLocal4, pLocal3);
        pLocal5 = (Object_143642B60*)((char*)pLocal4 - 19);
        ++pLocal4;
        for (Object_143642B60* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000143643490(pLocal10, pLocal5);
        }
        for (Object_143642B60* pLocal11 = (Object_143642B60*)((char*)pLocal3 - 19); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000143643490(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000143642310(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000143643020(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_00000001436428F0((Object_1436428F0*)pArg1, (Object_1436428F0*)pArg2, nArg4);
}
