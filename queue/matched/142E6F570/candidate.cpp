// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6F570;
struct Object_142E6F570
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    char _unk0x0C[0x4];
    float f10;                              // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};

extern float g_0000000149A69540;   // 0x0000000149A69540
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000142E6F570
void sub_0000000142E6F570(Object_142E6F570* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    pArg1->f08 = nArg3 ? 2.25f : 4.0f;
    if (nArg2)
    {
        void* pLocal1 = (void*)TIME_GetNanoseconds();
        pArg1->p20 = pLocal1;
        pArg1->n18 = 0;
        return;
    }
    float fLocal2 = 0.5f;
    void* pLocal3;
    void* pLocal4;
    if (!pArg1->n18 && 0.5f > (pLocal3 = (pLocal4 = (void*)TIME_GetNanoseconds(), sub_000000014037A6E0(pLocal4, pArg1->p20)), sub_000000014073C1A0((long long)pLocal3)))
    {
        if (pArg1->f10 > 0.0f)
        {
            pArg1->f10 = 0.0f;
            return;
        }
        pArg1->f10 = pArg1->f14;
        float fLocal5 = 0.05f;
        if (0.05f >= pArg1->f10)
            pArg1->f10 = g_0000000149A69540;
    }
}
