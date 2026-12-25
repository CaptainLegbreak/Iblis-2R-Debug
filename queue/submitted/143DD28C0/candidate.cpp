// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B7A1F40[];   // 0x000000014B7A1F40
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
bool sub_0000000143DD1B90(void*);   // 0x0000000143DD1B90
void* sub_0000000143DD1C10(void*);   // 0x0000000143DD1C10
int sub_0000000143DD1DA0(void*);   // 0x0000000143DD1DA0
void sub_0000000143DD1F70(void*, void*, void*, void*);   // 0x0000000143DD1F70
void sub_0000000143DD22A0(void*, void*, void*);   // 0x0000000143DD22A0
int sub_0000000143DD27B0(void*, void*);   // 0x0000000143DD27B0

// 0x0000000143DD28C0
void sub_0000000143DD28C0(void* pArg1)
{
    for (void** pLocal1 = (void**)sub_0000000142F13BD0(g_000000014B7A1F40); (void*)pLocal1 != (void*)sub_0000000142F14380(g_000000014B7A1F40); ++pLocal1)
    {
        void* pLocal2 = *pLocal1;
        void* pLocal3 = sub_0000000143DD1C10(pLocal2);
        if (pLocal3 && !sub_0000000143DD1B90(pLocal2))
        {
            unsigned char nLocal4 = 1;
            if (!sub_0000000143DD27B0(pLocal2, &nLocal4))
            {
                int nLocal5 = sub_0000000143DD1DA0(pLocal3);
                if (nLocal4)
                {
                    sub_0000000143DD1F70(pLocal3, pArg1, &nLocal5, pLocal2);
                    sub_0000000143DD22A0(pLocal3, pArg1, &nLocal5);
                }
            }
        }
    }
}
