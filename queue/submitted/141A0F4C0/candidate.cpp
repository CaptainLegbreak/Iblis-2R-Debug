// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0F4C0;
struct Object_141A0F4C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

extern char g_000000014AF7A408[];   // 0x000000014AF7A408
void* sub_0000000141A10350(void*, void*);   // 0x0000000141A10350
void* sub_0000000141A103F0(void*);   // 0x0000000141A103F0
void sub_0000000141A10980(void*);   // 0x0000000141A10980
void* sub_0000000141A10A60(void*, void*);   // 0x0000000141A10A60
void* sub_0000000141A10B10(void*, void*);   // 0x0000000141A10B10
void* sub_0000000141A11D40(void*);   // 0x0000000141A11D40

// 0x0000000141A0F4C0
int sub_0000000141A0F4C0(Object_141A0F4C0* pArg1, void** pArg2)
{
    int nLocal1 = 4;
    if (pArg2)
    {
        *pArg2 = (void*)-1;
        int nLocal2 = 1;
        if (pArg1)
            nLocal2 = pArg1->n04;
        void* pLocal3;
        sub_0000000141A10350(&pLocal3, &nLocal2);
        *pArg2 = sub_0000000141A11D40(&pLocal3);
        void* pLocal4 = sub_0000000141A103F0(&pLocal3);
        sub_0000000141A10A60(sub_0000000141A10B10(g_000000014AF7A408, pArg2), pLocal4);
        nLocal1 = 0;
        sub_0000000141A10980(&pLocal3);
    }
    return nLocal1;
}
