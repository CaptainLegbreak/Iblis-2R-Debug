// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F975B0;
struct Object_143F975B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    void* p08;                              // 0x08
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000143F975B0
void sub_0000000143F975B0(Object_143F975B0* pArg1, float fArg2)
{
    if (pArg1->n00)
    {
        void* pLocal1 = (void*)TIME_GetNanoseconds();
        void* pLocal2 = sub_000000014037A6E0(pLocal1, pArg1->p08);
        float fLocal3 = sub_000000014073C1A0((long long)pLocal2);
        float fLocal4 = 1.0f;
        float fLocal5 = 0.0f;
        float fLocal6 = fLocal3 / fArg2;
        pArg1->f04 = *(float*)sub_00000001404ED230(&fLocal6, &fLocal5, &fLocal4);
        if (0.01f >= fArg2 - fLocal3)
        {
            pArg1->n00 = 0;
            pArg1->f04 = 1.0f;
        }
    }
}
