// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143630110;
struct Object_143630110
{
    char _unk0x00[0xC];
};

bool sub_000000014362E040(unsigned char, void*, void*);   // 0x000000014362E040
void sub_000000014362F920(void*, void*, unsigned char);   // 0x000000014362F920
void* sub_0000000143630110(Object_143630110*, Object_143630110*, unsigned char);   // 0x0000000143630110
void sub_0000000143630F30(void*, void*, unsigned char);   // 0x0000000143630F30
void sub_0000000143632200(void*, void*);   // 0x0000000143632200

// 0x000000014362EBA0
void sub_000000014362EBA0(Object_143630110* pArg1, Object_143630110* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_143630110* pLocal2 = pArg1;
        Object_143630110* pLocal3 = (Object_143630110*)((char*)pArg2 - 12);
        Object_143630110* pLocal4 = pLocal2;
        Object_143630110* pLocal5 = pLocal3;
        Object_143630110* pLocal6 = pLocal2;
        Object_143630110* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000143630110(pArg1, pArg2, nArg4);
        sub_0000000143632200(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_000000014362E040(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_000000014362E040(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143632200(pLocal4, pLocal5);
            if (!sub_000000014362E040(nArg4, pLocal4, pLocal3) && !sub_000000014362E040(nArg4, pLocal3, pLocal4))
            {
                Object_143630110* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000143632200(pLocal9, pLocal4);
            }
            if (!sub_000000014362E040(nArg4, pLocal3, pLocal5) && !sub_000000014362E040(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143632200(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143632200(pLocal4, pLocal3);
        pLocal5 = (Object_143630110*)((char*)pLocal4 - 12);
        ++pLocal4;
        for (Object_143630110* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000143632200(pLocal10, pLocal5);
        }
        for (Object_143630110* pLocal11 = (Object_143630110*)((char*)pLocal3 - 12); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000143632200(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_000000014362EBA0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000143630F30(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_000000014362F920(pArg1, pArg2, nArg4);
}
