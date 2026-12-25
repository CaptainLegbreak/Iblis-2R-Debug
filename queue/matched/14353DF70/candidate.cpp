// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353EEC0;
struct Object_14353EEC0
{
    char _unk0x00[0x20];
};

bool sub_000000014353D870(unsigned char, void*, void*);   // 0x000000014353D870
void sub_000000014353E970(void*, void*, unsigned char);   // 0x000000014353E970
void* sub_000000014353EEC0(Object_14353EEC0*, Object_14353EEC0*, unsigned char);   // 0x000000014353EEC0
void sub_000000014353F750(void*, void*, unsigned char);   // 0x000000014353F750
void sub_0000000143540850(void*, void*);   // 0x0000000143540850

// 0x000000014353DF70
void sub_000000014353DF70(Object_14353EEC0* pArg1, Object_14353EEC0* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_14353EEC0* pLocal2 = pArg1;
        Object_14353EEC0* pLocal3 = (Object_14353EEC0*)((char*)pArg2 - 32);
        Object_14353EEC0* pLocal4 = pLocal2;
        Object_14353EEC0* pLocal5 = pLocal3;
        Object_14353EEC0* pLocal6 = pLocal2;
        Object_14353EEC0* pLocal7 = pLocal3;
        void* pLocal8 = sub_000000014353EEC0(pArg1, pArg2, nArg4);
        sub_0000000143540850(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_000000014353D870(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_000000014353D870(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143540850(pLocal4, pLocal5);
            if (!sub_000000014353D870(nArg4, pLocal4, pLocal3) && !sub_000000014353D870(nArg4, pLocal3, pLocal4))
            {
                Object_14353EEC0* pLocal9 = pLocal6;
                sub_0000000143540850(pLocal9, pLocal4);
                ++pLocal6;
            }
            if (!sub_000000014353D870(nArg4, pLocal3, pLocal5) && !sub_000000014353D870(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143540850(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143540850(pLocal4, pLocal3);
        pLocal5 = (Object_14353EEC0*)((char*)pLocal4 - 32);
        ++pLocal4;
        for (Object_14353EEC0* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000143540850(pLocal10, pLocal5);
        }
        for (Object_14353EEC0* pLocal11 = (Object_14353EEC0*)((char*)pLocal3 - 32); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000143540850(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_000000014353DF70(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_000000014353F750(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_000000014353E970(pArg1, pArg2, nArg4);
}
