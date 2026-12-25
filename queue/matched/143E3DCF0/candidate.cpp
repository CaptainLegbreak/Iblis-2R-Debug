// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140BBF400(void*, void*, void*);   // 0x0000000140BBF400
void* sub_0000000143E47CB0(void*, void*);   // 0x0000000143E47CB0

// 0x0000000143E3DCF0
void* sub_0000000143E3DCF0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        int nLocal2 = (int)sub_0000000140347B20(pArg2);
        int nLocal3;
        pLocal1 = sub_0000000140BBF400(&nLocal3, &nLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0)
        {
            int nLocal5 = (int)sub_0000000140347B20(pArg2);
            int nLocal6;
            pLocal4 = sub_0000000140BBF400(&nLocal6, &nLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0 != 1)
            {
                int nLocal8 = (int)((long long)sub_0000000140347B20(pArg2) / 0x34630B8A000);
                int nLocal9;
                pLocal7 = sub_0000000140BBF400(&nLocal9, &nLocal8, nullptr);
            }
            else
            {
                int nLocal10 = (int)((long long)sub_0000000140347B20(pArg2) / 0x34630B8A000);
                int nLocal11;
                pLocal7 = sub_0000000140BBF400(&nLocal11, &nLocal10, nullptr);
            }
            void* pLocal12 = pLocal7;
            int nLocal13;
            pLocal4 = sub_0000000143E47CB0(&nLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        int nLocal15;
        pLocal1 = sub_0000000143E47CB0(&nLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000143E47CB0(pArg1, pLocal16);
    return pArg1;
}
