// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD1E20;
struct Object_143DD1E20_1;
struct Object_143DD1E20_1
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_143DD1E20
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

extern char g_000000014B7A1F40[];   // 0x000000014B7A1F40
void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
void* sub_0000000143DD1C10(void*);   // 0x0000000143DD1C10

// 0x0000000143DD1E20
bool sub_0000000143DD1E20(void* pArg1)
{
    bool bLocal1 = true;
    void* pLocal2 = sub_0000000142F14380(g_000000014B7A1F40);
    void* pLocal3 = sub_0000000142F13BD0(g_000000014B7A1F40);
    void** pLocal4 = (void**)sub_0000000140C14C10(pLocal3, pLocal2, &pArg1);
    if ((void*)pLocal4 != (void*)sub_0000000142F14380(g_000000014B7A1F40))
    {
        ++pLocal4;
        while (bLocal1 && (void*)pLocal4 != (void*)sub_0000000142F14380(g_000000014B7A1F40))
        {
            Object_143DD1E20* pLocal5 = (Object_143DD1E20*)sub_0000000143DD1C10(*pLocal4);
            if (pLocal5)
            {
                void* pLocal6 = &pLocal5->n118;
                void** pLocal7 = (void**)sub_0000000142F13BD0(pLocal6);
                for (void** pLocal8 = (void**)sub_0000000142F14380(pLocal6); pLocal7 != pLocal8; ++pLocal7)
                {
                    Object_143DD1E20_1 tLocal9;
                    if ((tLocal9.p00 = *pLocal7) == pArg1)
                    {
                        bLocal1 = false;
                        break;
                    }
                }
            }
            ++pLocal4;
        }
    }
    return bLocal1;
}
