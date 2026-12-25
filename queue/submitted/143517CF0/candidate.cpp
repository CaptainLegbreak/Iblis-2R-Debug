// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435181B0;
struct Object_143518400;
struct Object_143518400
{
    char _unk0x00[0x18];
};

bool sub_0000000143517C50(unsigned char, void*, void*);   // 0x0000000143517C50
void sub_00000001435181B0(Object_1435181B0*, Object_1435181B0*, unsigned char);   // 0x00000001435181B0
void* sub_0000000143518400(Object_143518400*, Object_143518400*, unsigned char);   // 0x0000000143518400
void sub_0000000143518990(void*, void*, unsigned char);   // 0x0000000143518990
void sub_0000000143518D40(void*, void*);   // 0x0000000143518D40

// 0x0000000143517CF0
void sub_0000000143517CF0(Object_143518400* pArg1, Object_143518400* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_143518400* pLocal2 = pArg1;
        Object_143518400* pLocal3 = (Object_143518400*)((char*)pArg2 - 24);
        Object_143518400* pLocal4 = pLocal2;
        Object_143518400* pLocal5 = pLocal3;
        Object_143518400* pLocal6 = pLocal2;
        Object_143518400* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000143518400(pArg1, pArg2, nArg4);
        sub_0000000143518D40(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000143517C50(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000143517C50(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143518D40(pLocal4, pLocal5);
            if (!sub_0000000143517C50(nArg4, pLocal4, pLocal3) && !sub_0000000143517C50(nArg4, pLocal3, pLocal4))
            {
                Object_143518400* pLocal9 = pLocal6;
                sub_0000000143518D40(pLocal9, pLocal4);
                ++pLocal6;
            }
            if (!sub_0000000143517C50(nArg4, pLocal3, pLocal5) && !sub_0000000143517C50(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143518D40(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143518D40(pLocal4, pLocal3);
        pLocal5 = (Object_143518400*)((char*)pLocal4 - 24);
        ++pLocal4;
        for (Object_143518400* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000143518D40(pLocal10, pLocal5);
        }
        for (Object_143518400* pLocal11 = (Object_143518400*)((char*)pLocal3 - 24); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000143518D40(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000143517CF0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000143518990(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_00000001435181B0((Object_1435181B0*)pArg1, (Object_1435181B0*)pArg2, nArg4);
}
