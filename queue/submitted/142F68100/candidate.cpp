// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F68100;
struct Object_142F68100
{
    char _unk0x00[0x84];
};

bool sub_0000000140A105E0(void*, void*);   // 0x0000000140A105E0
void* sub_00000001413D6F40(void*);   // 0x00000001413D6F40
void* sub_00000001413E3DD0(void*);   // 0x00000001413E3DD0
void* sub_0000000142F66B40(void*);   // 0x0000000142F66B40
void* sub_0000000142F6DA80(void*);   // 0x0000000142F6DA80
void* sub_0000000142F6F140(void*);   // 0x0000000142F6F140
void* sub_0000000142F6F4B0(void*);   // 0x0000000142F6F4B0
void* sub_000000014301F710(void*);   // 0x000000014301F710

// 0x0000000142F68100
bool sub_0000000142F68100(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142F66B40(pArg1);
    void** pLocal2 = (void**)sub_00000001413D6F40(pLocal1);
    for (void** pLocal3 = (void**)sub_00000001413E3DD0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void** pLocal4 = pLocal2;
        if (sub_000000014301F710(*pLocal4))
        {
            void* pLocal5 = sub_0000000142F6DA80(sub_000000014301F710(*pLocal4));
            void* pLocal6 = pLocal5;
            Object_142F68100* pLocal7 = (Object_142F68100*)sub_0000000142F6F140(pLocal6);
            for (Object_142F68100* pLocal8 = (Object_142F68100*)sub_0000000142F6F4B0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
            {
                Object_142F68100* pLocal9;
                if ((pLocal9 = pLocal7, sub_0000000140A105E0(pLocal9, pArg2)))
                    return true;
            }
        }
    }
    return false;
}
