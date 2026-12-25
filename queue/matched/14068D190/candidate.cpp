// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_14068D0B0;
struct sub_000000014068CC60_Object;
struct Object_14068D190;
struct Object_14068D190_1;
struct Object_14068D190_2;
struct Object_14068D190
{
    void* p00;                          // 0x00
};
struct Object_14068D190_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    float f24;                          // 0x24
};
struct Object_14068D190_2
{
    float f00;                          // 0x00
};

extern void* g_0000000145C6CDA8;   // 0x0000000145C6CDA8
extern int g_0000000149E89A00;   // 0x0000000149E89A00
extern void* g_0000000149E89A08;   // 0x0000000149E89A08
extern void* g_0000000149E89A10;   // 0x0000000149E89A10
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_0000000140381DA0(Object_140381DA0_1*, Object_140381DA0*);   // 0x0000000140381DA0
void* sub_00000001403BE340(Object_1403BE340_1*, Object_1403BE340*);   // 0x00000001403BE340
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_000000014060B0C0(float*, float*);   // 0x000000014060B0C0
void sub_000000014068CCD0(sub_000000014068CC60_Object*, unsigned char);   // 0x000000014068CCD0
float sub_000000014068D0B0(Object_14068D0B0*);   // 0x000000014068D0B0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
bool sub_000000014068DA30(void*, void*);   // 0x000000014068DA30
void* sub_000000014068DAB0(void*, void*);   // 0x000000014068DAB0
float sub_000000014068DB60(float, float, float);   // 0x000000014068DB60
int PrismGetFrameCount();   // 0x0000000140FFEE10

// 0x000000014068D190
void sub_000000014068D190(Object_14068D190_1* pArg1)
{
    int nLocal1 = PrismGetFrameCount();
    void* pLocal2 = g_0000000149E89A10;
    if (g_0000000149E89A00 != nLocal1)
    {
        g_0000000149E89A00 = nLocal1;
        void* pLocal3 = sub_00000001403EE5A0();
        void* pLocal4 = sub_00000001403622E0((void*)100);
        void* pLocal5 = sub_000000014068D970(pLocal3, g_0000000149E89A08);
        pLocal2 = ((Object_14068D190*)sub_0000000140381DA0((Object_140381DA0_1*)(&pLocal5), (Object_140381DA0*)(&pLocal4)))->p00;
        g_0000000149E89A10 = pLocal2;
        g_0000000149E89A08 = pLocal3;
    }
    if (pArg1->n20 == nLocal1 || sub_000000014068DA30(pArg1->p18, g_0000000145C6CDA8))
    {
        return;
    }
    pArg1->n20 = nLocal1;
    void* pLocal6 = sub_000000014068DAB0(pArg1->p10, pLocal2);
    pArg1->p10 = pLocal6;
    float fLocal7 = sub_000000014068D0B0((Object_14068D0B0*)pArg1);
    float fLocal8 = sub_000000014068DB60(pArg1->f08, pArg1->f0C, fLocal7);
    void* pLocal9 = sub_00000001403BE340((Object_1403BE340_1*)(&pArg1->f08), (Object_1403BE340*)(&pArg1->f0C));
    void* pLocal10 = sub_000000014060B0C0(&pArg1->f08, &pArg1->f0C);
    pArg1->f24 = ((Object_14068D190_2*)sub_0000000140539080(&fLocal8, pLocal10, pLocal9))->f00;
    if (fLocal7 == 1.0f)
    {
        switch (pArg1->n04)
        {
        case 0:
            break;
        case 1:
            pArg1->p10 = g_0000000145C6CDA8;
            break;
        case 2:
            sub_000000014068CCD0((sub_000000014068CC60_Object*)pArg1, 0);
            return;
        case 3:
            sub_000000014068CCD0((sub_000000014068CC60_Object*)pArg1, 1);
        }
    }
}
