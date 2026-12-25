// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B3FA0;
struct Object_1403B3FA0
{
    char _unk0x00[0x28];
};

bool sub_00000001403B3F00(unsigned char, void*, void*);   // 0x00000001403B3F00
void sub_00000001403B4460(void*, void*, unsigned char);   // 0x00000001403B4460
void* sub_00000001403B46D0(void*, void*, unsigned char);   // 0x00000001403B46D0
void sub_00000001403B4F50(void*, void*, unsigned char);   // 0x00000001403B4F50
void sub_00000001403B56B0(void*, void*);   // 0x00000001403B56B0

// 0x00000001403B3FA0
void sub_00000001403B3FA0(Object_1403B3FA0* pArg1, Object_1403B3FA0* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_1403B3FA0* pLocal2 = pArg1;
        Object_1403B3FA0* pLocal3 = (Object_1403B3FA0*)((char*)pArg2 - 40);
        Object_1403B3FA0* pLocal4 = pLocal2;
        Object_1403B3FA0* pLocal5 = pLocal3;
        Object_1403B3FA0* pLocal6 = pLocal2;
        Object_1403B3FA0* pLocal7 = pLocal3;
        void* pLocal8 = sub_00000001403B46D0(pArg1, pArg2, nArg4);
        sub_00000001403B56B0(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_00000001403B3F00(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_00000001403B3F00(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_00000001403B56B0(pLocal4, pLocal5);
            if (!sub_00000001403B3F00(nArg4, pLocal4, pLocal3) && !sub_00000001403B3F00(nArg4, pLocal3, pLocal4))
            {
                Object_1403B3FA0* pLocal9 = pLocal6;
                ++pLocal6;
                sub_00000001403B56B0(pLocal9, pLocal4);
            }
            if (!sub_00000001403B3F00(nArg4, pLocal3, pLocal5) && !sub_00000001403B3F00(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_00000001403B56B0(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_00000001403B56B0(pLocal4, pLocal3);
        pLocal5 = (Object_1403B3FA0*)((char*)pLocal4 - 40);
        ++pLocal4;
        for (Object_1403B3FA0* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_00000001403B56B0(pLocal10, pLocal5);
        }
        for (Object_1403B3FA0* pLocal11 = (Object_1403B3FA0*)((char*)pLocal3 - 40); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_00000001403B56B0(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_00000001403B3FA0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_00000001403B4F50(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_00000001403B4460(pArg1, pArg2, nArg4);
}
