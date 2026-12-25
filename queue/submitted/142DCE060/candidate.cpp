// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001404ED050(void*, void*, void*);   // 0x00000001404ED050
void* sub_00000001404EDB90(void*, void*);   // 0x00000001404EDB90
float sub_00000001405352B0(void*);   // 0x00000001405352B0

// 0x0000000142DCE060
void* sub_0000000142DCE060(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        float fLocal2 = sub_00000001405352B0(pArg2);
        int nLocal3;
        pLocal1 = sub_00000001404ED050(&nLocal3, &fLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0 != 1)
        {
            float fLocal5 = sub_00000001405352B0(pArg2) * 1e+03f;
            int nLocal6;
            pLocal4 = sub_00000001404ED050(&nLocal6, &fLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0)
            {
                float fLocal8 = sub_00000001405352B0(pArg2) / 1.0f;
                int nLocal9;
                pLocal7 = sub_00000001404ED050(&nLocal9, &fLocal8, nullptr);
            }
            else
            {
                float fLocal10 = sub_00000001405352B0(pArg2) * 1e+03f / 1.0f;
                int nLocal11;
                pLocal7 = sub_00000001404ED050(&nLocal11, &fLocal10, nullptr);
            }
            void* pLocal12 = pLocal7;
            int nLocal13;
            pLocal4 = sub_00000001404EDB90(&nLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        int nLocal15;
        pLocal1 = sub_00000001404EDB90(&nLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_00000001404EDB90(pArg1, pLocal16);
    return pArg1;
}
