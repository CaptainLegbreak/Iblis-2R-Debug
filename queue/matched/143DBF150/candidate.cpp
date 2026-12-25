// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DBF610;
struct Object_143DBF890;
struct Object_143DBF890
{
    char _unk0x00[0x58];
};

bool sub_0000000143DBF070(unsigned char, void*, void*);   // 0x0000000143DBF070
void sub_0000000143DBF610(Object_143DBF610*, Object_143DBF610*, unsigned char);   // 0x0000000143DBF610
void* sub_0000000143DBF890(Object_143DBF890*, Object_143DBF890*, unsigned char);   // 0x0000000143DBF890
void sub_0000000143DC06E0(void*, void*, unsigned char);   // 0x0000000143DC06E0
void sub_0000000143DC1310(void*, void*);   // 0x0000000143DC1310

// 0x0000000143DBF150
void sub_0000000143DBF150(Object_143DBF890* pArg1, Object_143DBF890* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_143DBF890* pLocal2 = pArg1;
        Object_143DBF890* pLocal3 = (Object_143DBF890*)((char*)pArg2 - 88);
        Object_143DBF890* pLocal4 = pLocal2;
        Object_143DBF890* pLocal5 = pLocal3;
        Object_143DBF890* pLocal6 = pLocal2;
        Object_143DBF890* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000143DBF890(pArg1, pArg2, nArg4);
        sub_0000000143DC1310(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000143DBF070(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000143DBF070(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143DC1310(pLocal4, pLocal5);
            if (!sub_0000000143DBF070(nArg4, pLocal4, pLocal3) && !sub_0000000143DBF070(nArg4, pLocal3, pLocal4))
            {
                Object_143DBF890* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000143DC1310(pLocal9, pLocal4);
            }
            if (!sub_0000000143DBF070(nArg4, pLocal3, pLocal5) && !sub_0000000143DBF070(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143DC1310(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143DC1310(pLocal4, pLocal3);
        pLocal5 = (Object_143DBF890*)((char*)pLocal4 - 88);
        ++pLocal4;
        for (Object_143DBF890* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000143DC1310(pLocal10, pLocal5);
        }
        for (Object_143DBF890* pLocal11 = (Object_143DBF890*)((char*)pLocal3 - 88); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000143DC1310(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000143DBF150(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000143DC06E0(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000143DBF610((Object_143DBF610*)pArg1, (Object_143DBF610*)pArg2, nArg4);
}
