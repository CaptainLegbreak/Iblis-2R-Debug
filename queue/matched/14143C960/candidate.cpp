// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140343210(void*, void*, void*);   // 0x0000000140343210
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
float sub_00000001405352B0(void*);   // 0x00000001405352B0

// 0x000000014143C960
void* sub_000000014143C960(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        void* pLocal2 = (void*)(long long)sub_00000001405352B0(pArg2);
        void* pLocal3;
        pLocal1 = sub_0000000140343210(&pLocal3, &pLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0 != 1)
        {
            void* pLocal5 = (void*)(long long)(sub_00000001405352B0(pArg2) * 1e+09f);
            void* pLocal6;
            pLocal4 = sub_0000000140343210(&pLocal6, &pLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0)
            {
                void* pLocal8 = (void*)(long long)(sub_00000001405352B0(pArg2) / 1.0f);
                void* pLocal9;
                pLocal7 = sub_0000000140343210(&pLocal9, &pLocal8, nullptr);
            }
            else
            {
                void* pLocal10 = (void*)(long long)(sub_00000001405352B0(pArg2) * 1e+09f / 1.0f);
                void* pLocal11;
                pLocal7 = sub_0000000140343210(&pLocal11, &pLocal10, nullptr);
            }
            void* pLocal12 = pLocal7;
            void* pLocal13;
            pLocal4 = sub_0000000140344E70(&pLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        void* pLocal15;
        pLocal1 = sub_0000000140344E70(&pLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000140344E70(pArg1, pLocal16);
    return pArg1;
}
