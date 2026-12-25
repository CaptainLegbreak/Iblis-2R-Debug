// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140501950;
struct Object_140501950
{
    char _unk0x00[0x8];
};

bool sub_0000000140501350(unsigned char, void*, void*);   // 0x0000000140501350
void sub_0000000140501950(Object_140501950*, Object_140501950*, unsigned char);   // 0x0000000140501950
void* sub_0000000140501B80(void*, void*, unsigned char);   // 0x0000000140501B80
void sub_0000000140502EE0(void*, void*, unsigned char);   // 0x0000000140502EE0
// iblis: differs its verified types are not declared in this unit
void sub_0000000140504060(void*, void*);   // 0x0000000140504060

// 0x00000001405014A0
void sub_00000001405014A0(Object_140501950* pArg1, Object_140501950* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_140501950* pLocal2 = pArg1;
        Object_140501950* pLocal3 = (Object_140501950*)((char*)pArg2 - 8);
        Object_140501950* pLocal4 = pLocal2;
        Object_140501950* pLocal5 = pLocal3;
        Object_140501950* pLocal6 = pLocal2;
        Object_140501950* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000140501B80(pArg1, pArg2, nArg4);
        sub_0000000140504060(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000140501350(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000140501350(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000140504060(pLocal4, pLocal5);
            if (!sub_0000000140501350(nArg4, pLocal4, pLocal3) && !sub_0000000140501350(nArg4, pLocal3, pLocal4))
            {
                Object_140501950* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000140504060(pLocal9, pLocal4);
            }
            if (!sub_0000000140501350(nArg4, pLocal3, pLocal5) && !sub_0000000140501350(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000140504060(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000140504060(pLocal4, pLocal3);
        pLocal5 = (Object_140501950*)((char*)pLocal4 - 8);
        ++pLocal4;
        for (Object_140501950* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000140504060(pLocal10, pLocal5);
        }
        for (Object_140501950* pLocal11 = (Object_140501950*)((char*)pLocal3 - 8); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000140504060(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_00000001405014A0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000140502EE0(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000140501950(pArg1, pArg2, nArg4);
}
