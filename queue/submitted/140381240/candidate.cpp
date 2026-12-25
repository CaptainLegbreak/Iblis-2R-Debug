// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140379D00(void**, void**, void*);   // 0x0000000140379D00
void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0

// 0x0000000140381240
void* sub_0000000140381240(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        void* pLocal2 = sub_0000000140347B20(pArg2);
        void* pLocal3;
        pLocal1 = sub_0000000140379D00(&pLocal3, &pLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0)
        {
            void* pLocal5 = sub_0000000140347B20(pArg2);
            void* pLocal6;
            pLocal4 = sub_0000000140379D00(&pLocal6, &pLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0 != 1)
            {
                long long nLocal8 = (long long)sub_0000000140347B20(pArg2) / 0xF4240;
                void* pLocal9;
                pLocal7 = sub_0000000140379D00(&pLocal9, (void**)(&nLocal8), nullptr);
            }
            else
            {
                long long nLocal10 = (long long)sub_0000000140347B20(pArg2) / 0xF4240;
                void* pLocal11;
                pLocal7 = sub_0000000140379D00(&pLocal11, (void**)(&nLocal10), nullptr);
            }
            void* pLocal12 = pLocal7;
            void* pLocal13;
            pLocal4 = sub_0000000140384DE0(&pLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        void* pLocal15;
        pLocal1 = sub_0000000140384DE0(&pLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000140384DE0(pArg1, pLocal16);
    return pArg1;
}
