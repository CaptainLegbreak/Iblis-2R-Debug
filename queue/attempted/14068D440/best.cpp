// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_14068D0B0;
struct sub_000000014068CC60_Object;
struct Object_14068D440;
struct Object_14068D440_1;
struct Object_14068D440
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    float f24;                          // 0x24
};
struct Object_14068D440_1
{
    float f00;                          // 0x00
};

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_00000001403BE340(Object_1403BE340_1*, Object_1403BE340*);   // 0x00000001403BE340
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_000000014060B0C0(float*, float*);   // 0x000000014060B0C0
float sub_000000014068CC60(sub_000000014068CC60_Object*);   // 0x000000014068CC60
float sub_000000014068D0B0(Object_14068D0B0*);   // 0x000000014068D0B0
float sub_000000014068D3C0(int, float, float, float);   // 0x000000014068D3C0
void swap(void*, void*);   // 0x000000014068D9C0
void* sub_000000014068DA70(void*, void*);   // 0x000000014068DA70
float sub_000000014068DB60(float, float, float);   // 0x000000014068DB60
void* sub_000000014068DBC0(void*);   // 0x000000014068DBC0

// 0x000000014068D440
void sub_000000014068D440(Object_14068D440* pArg1, unsigned char nArg2)
{
    swap(&pArg1->f0C, &pArg1->f08);
    if (!pArg1->n00)
    {
        void* pLocal1 = sub_000000014068DA70(pArg1->p18, pArg1->p10);
        pArg1->p10 = pLocal1;
    }
    else
    {
        if (nArg2)
        {
            switch (pArg1->n00)
            {
            case 1:
                pArg1->n00 = 3;
                break;
            case 2:
                pArg1->n00 = 4;
                break;
            case 3:
                pArg1->n00 = 1;
                break;
            case 4:
                pArg1->n00 = 2;
            }
        }
        float fLocal2 = pArg1->f0C;
        float fLocal3 = pArg1->f08;
        float fLocal4 = sub_000000014068CC60((sub_000000014068CC60_Object*)pArg1);
        int nLocal5 = pArg1->n00;
        void* pLocal6 = (void*)(unsigned long long)(sub_000000014068D3C0(nLocal5, fLocal4, fLocal3, fLocal2) * (float)(long long)sub_000000014068DBC0(pArg1->p18));
        void* pLocal7 = bcFromNanoseconds(pLocal6);
        pArg1->p10 = pLocal7;
    }
    float fLocal8 = sub_000000014068D0B0((Object_14068D0B0*)pArg1);
    float fLocal9 = pArg1->f0C;
    float fLocal10 = pArg1->f08;
    float fLocal11 = sub_000000014068DB60(fLocal10, fLocal9, fLocal8);
    void* pLocal12 = sub_00000001403BE340((Object_1403BE340_1*)(&pArg1->f08), (Object_1403BE340*)(&pArg1->f0C));
    void* pLocal13 = sub_000000014060B0C0(&pArg1->f08, &pArg1->f0C);
    pArg1->f24 = ((Object_14068D440_1*)sub_0000000140539080(&fLocal11, pLocal13, pLocal12))->f00;
}
