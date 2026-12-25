// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197F6A0;
struct Object_14197F930;
struct Object_14197F930
{
    char _unk0x00[0x258];
};

bool sub_000000014197F120(unsigned char, void*, void*);   // 0x000000014197F120
void sub_000000014197F6A0(Object_14197F6A0*, Object_14197F6A0*, unsigned char);   // 0x000000014197F6A0
void* sub_000000014197F930(Object_14197F930*, Object_14197F930*, unsigned char);   // 0x000000014197F930
void sub_000000014197FF20(void*, void*, unsigned char);   // 0x000000014197FF20
void sub_00000001419806E0(void*, void*);   // 0x00000001419806E0

// 0x000000014197F1C0
void sub_000000014197F1C0(Object_14197F930* pArg1, Object_14197F930* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_14197F930* pLocal2 = pArg1;
        Object_14197F930* pLocal3 = (Object_14197F930*)((char*)pArg2 - 600);
        Object_14197F930* pLocal4 = pLocal2;
        Object_14197F930* pLocal5 = pLocal3;
        Object_14197F930* pLocal6 = pLocal2;
        Object_14197F930* pLocal7 = pLocal3;
        void* pLocal8 = sub_000000014197F930(pArg1, pArg2, nArg4);
        sub_00000001419806E0(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_000000014197F120(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_000000014197F120(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_00000001419806E0(pLocal4, pLocal5);
            if (!sub_000000014197F120(nArg4, pLocal4, pLocal3) && !sub_000000014197F120(nArg4, pLocal3, pLocal4))
            {
                Object_14197F930* pLocal9 = pLocal6;
                ++pLocal6;
                sub_00000001419806E0(pLocal9, pLocal4);
            }
            if (!sub_000000014197F120(nArg4, pLocal3, pLocal5) && !sub_000000014197F120(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_00000001419806E0(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_00000001419806E0(pLocal4, pLocal3);
        pLocal5 = (Object_14197F930*)((char*)pLocal4 - 600);
        ++pLocal4;
        for (Object_14197F930* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_00000001419806E0(pLocal10, pLocal5);
        }
        for (Object_14197F930* pLocal11 = (Object_14197F930*)((char*)pLocal3 - 600); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_00000001419806E0(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_000000014197F1C0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_000000014197FF20(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_000000014197F6A0((Object_14197F6A0*)pArg1, (Object_14197F6A0*)pArg2, nArg4);
}
