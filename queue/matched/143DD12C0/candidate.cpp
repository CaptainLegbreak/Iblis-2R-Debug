// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD12C0;
struct Object_143DD12C0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

extern char g_000000014B7A1F40[];   // 0x000000014B7A1F40
void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
bool sub_0000000143DD19C0(void*);   // 0x0000000143DD19C0
bool sub_0000000143DD1B10(void*);   // 0x0000000143DD1B10
bool sub_0000000143DD1B90(void*);   // 0x0000000143DD1B90
void* sub_0000000143DD1C10(void*);   // 0x0000000143DD1C10
int sub_0000000143DD2520(void*);   // 0x0000000143DD2520

// 0x0000000143DD12C0
int sub_0000000143DD12C0(void* pArg1)
{
    int nLocal1 = 2;
    if (sub_0000000143DD19C0(pArg1))
    {
        nLocal1 = 9;
        if (sub_0000000143DD1B10(pArg1))
        {
            nLocal1 = sub_0000000143DD2520(pArg1);
            if (nLocal1 == 0)
            {
                void* pLocal2 = sub_0000000142F14380(g_000000014B7A1F40);
                void* pLocal3 = sub_0000000142F13BD0(g_000000014B7A1F40);
                void** pLocal4 = (void**)sub_0000000140C14C10(pLocal3, pLocal2, &pArg1);
                if ((void*)pLocal4 != (void*)sub_0000000142F14380(g_000000014B7A1F40))
                {
                    ++pLocal4;
                    for (; (void*)pLocal4 != (void*)sub_0000000142F14380(g_000000014B7A1F40); ++pLocal4)
                    {
                        Object_143DD12C0* pLocal5 = (Object_143DD12C0*)sub_0000000143DD1C10(*pLocal4);
                        if (pLocal5)
                        {
                            void* pLocal6 = &pLocal5->n118;
                            void** pLocal7 = (void**)sub_0000000142F13BD0(pLocal6);
                            for (void** pLocal8 = (void**)sub_0000000142F14380(pLocal6); pLocal7 != pLocal8; ++pLocal7)
                            {
                                void* pLocal9;
                                if ((pLocal9 = *pLocal7, sub_0000000143DD1B90(pLocal9)))
                                {
                                    sub_0000000143DD2520(*pLocal4);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return nLocal1;
}
