// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048B9C0;
struct Object_14048B9C0
{
    char _unk0x00[0x8];
};

bool sub_000000014048B910(void*, void*, void*);   // 0x000000014048B910
void sub_000000014048BE60(void**, void**, void*);   // 0x000000014048BE60
void* sub_000000014048C090(void*, void*, void*);   // 0x000000014048C090
void sub_000000014048C640(void*, void*, void*);   // 0x000000014048C640
void sub_000000014048C970(void*, void*);   // 0x000000014048C970

// 0x000000014048B9C0
void sub_000000014048B9C0(Object_14048B9C0* pArg1, Object_14048B9C0* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_14048B9C0* pLocal2 = pArg1;
        Object_14048B9C0* pLocal3 = (Object_14048B9C0*)((char*)pArg2 - 8);
        Object_14048B9C0* pLocal4 = pLocal2;
        Object_14048B9C0* pLocal5 = pLocal3;
        Object_14048B9C0* pLocal6 = pLocal2;
        Object_14048B9C0* pLocal7 = pLocal3;
        void* pLocal8 = sub_000000014048C090(pArg1, pArg2, pArg4);
        sub_000000014048C970(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_000000014048B910(pArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_000000014048B910(pArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_000000014048C970(pLocal4, pLocal5);
            if (!sub_000000014048B910(pArg4, pLocal4, pLocal3) && !sub_000000014048B910(pArg4, pLocal3, pLocal4))
            {
                Object_14048B9C0* pLocal9 = pLocal6;
                ++pLocal6;
                sub_000000014048C970(pLocal9, pLocal4);
            }
            if (!sub_000000014048B910(pArg4, pLocal3, pLocal5) && !sub_000000014048B910(pArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_000000014048C970(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_000000014048C970(pLocal4, pLocal3);
        pLocal5 = (Object_14048B9C0*)((char*)pLocal4 - 8);
        ++pLocal4;
        for (Object_14048B9C0* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_000000014048C970(pLocal10, pLocal5);
        }
        for (Object_14048B9C0* pLocal11 = (Object_14048B9C0*)((char*)pLocal3 - 8); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_000000014048C970(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_000000014048B9C0(pLocal2, pLocal5 + 1, nArg3, pArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_000000014048C640(pArg1, pArg2, pArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_000000014048BE60((void**)pArg1, (void**)pArg2, pArg4);
}
