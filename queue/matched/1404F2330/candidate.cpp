// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F2330;
struct Object_1404F2330
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char an03[1];                  // 0x03
};

extern char g_0000000149D6D1B0[];   // 0x0000000149D6D1B0
extern char g_0000000149D711D0[];   // 0x0000000149D711D0
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void sub_00000001404F1CE0();   // 0x00000001404F1CE0
void* sub_0000000140503940(void*, void*, void*, void*);   // 0x0000000140503940

// 0x00000001404F2330
void sub_00000001404F2330(Object_1404F2330* pArg1)
{
    if (!pArg1->n01)
    {
        if (!pArg1->n02 && sub_000000014039A0F0(g_0000000149D6D1B0))
            sub_00000001404F1CE0();
        return;
    }
    if (pArg1->n02 && sub_000000014039A0F0(g_0000000149D6D1B0) || sub_000000014039A0F0(g_0000000149D711D0))
    {
        void* pLocal1 = &pArg1->an03[(unsigned long long)(unsigned int)pArg1->n01];
        void* pLocal2 = sub_00000001403977C0(g_0000000149D711D0);
        sub_0000000140503940(g_0000000149D711D0, pLocal2, pArg1->an03, pLocal1);
        return;
    }
    void* pLocal3 = &pArg1->an03[(unsigned long long)(unsigned int)pArg1->n01];
    void* pLocal4 = sub_00000001403977C0(g_0000000149D6D1B0);
    sub_0000000140503940(g_0000000149D6D1B0, pLocal4, pArg1->an03, pLocal3);
}
