// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443D9EF0;
struct Object_1443D9EF0_1;
struct Object_1443D9EF0_2;
struct Object_1443D9EF0_3;
struct Object_1443D9EF0_2
{
    long long _unk0x00[25];
};
struct Object_1443D9EF0
{
    char _unk0x00[0x1CB68];
    unsigned char n1CB68;               // 0x1CB68
    char _unk0x1CB69[0x4577];
    double f210E0;                      // 0x210E0
    char _unk0x210E8[0x4C68];
    Object_1443D9EF0_2 a25D50[1];
};
struct Object_1443D9EF0_1
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    char _unk0x74[0x4];
    int n78;                            // 0x78
    char _unk0x7C[0x80];
    unsigned int nFC;                   // 0xFC
    int a100[16];
    int a140[1];
};
struct Object_1443D9EF0_3
{
    double f00;                         // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    int n40;                            // 0x40
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443D8C40(int, int, int);   // 0x00000001443D8C40

// 0x00000001443D9EF0
void sub_00000001443D9EF0(Object_1443D9EF0* pArg1)
{
    Object_1443D9EF0_1* pLocal1 = (Object_1443D9EF0_1*)(&pArg1->n1CB68);
    if (pLocal1->nFC > 1)
    {
        double fLocal2 = 0.0f;
        pLocal1->nFC <= 5 || (_wassert(L"oxcf->number_of_layers <= VPX_TS_MAX_LAYERS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp8\\encoder\\onyx_if.c", 0x52F), 0);
        unsigned int nLocal3 = 0;
        for (; nLocal3 < pLocal1->nFC && nLocal3 < 5; ++nLocal3)
        {
            Object_1443D9EF0_3* pLocal4 = (Object_1443D9EF0_3*)(&pArg1->a25D50[nLocal3]);
            pLocal4->f00 = pArg1->f210E0 / (double)(unsigned int)pLocal1->a140[nLocal3];
            pLocal4->n08 = pLocal1->a100[nLocal3] * 1000;
            pLocal4->p10 = (void*)(long long)sub_00000001443D8C40(pLocal1->n68, pLocal4->n08, 1000);
            if (!pLocal1->p58)
            {
                pLocal4->p18 = (void*)(long long)(pLocal4->n08 / 8);
            }
            else
            {
                pLocal4->p18 = (void*)(long long)sub_00000001443D8C40(pLocal1->n70, pLocal4->n08, 1000);
            }
            if (!pLocal1->p60)
            {
                pLocal4->p20 = (void*)(long long)(pLocal4->n08 / 8);
            }
            else
            {
                pLocal4->p20 = (void*)(long long)sub_00000001443D8C40(pLocal1->n78, pLocal4->n08, 1000);
            }
            if (nLocal3 > 0)
            {
                pLocal4->n40 = (int)((double)(unsigned int)((pLocal1->a100[nLocal3] - pLocal1->a100[nLocal3 - 1]) * 1000) / (pLocal4->f00 - fLocal2));
            }
            fLocal2 = pLocal4->f00;
        }
    }
}
