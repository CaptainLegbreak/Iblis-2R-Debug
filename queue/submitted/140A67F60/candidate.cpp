// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140508DE0;
struct Object_140508DE0_1;
struct D2DynamicPathStrc;
struct Object_140A67F60_1;
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x3A];
    int n8E;                            // 0x8E
    int n92;                            // 0x92
    int n96;                            // 0x96
    int n9A;                            // 0x9A
    char _unk0x9E[0x2];
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    char _unk0xB4[0x178];
    unsigned char n22C;                 // 0x22C
    char _unk0x22D[0x13];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x13];
    float f254;                         // 0x254
    float f258;                         // 0x258
    unsigned char n25C;                 // 0x25C
};
#pragma pack(pop)
struct Object_140A67F60_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
void* sub_0000000140534B80(void*);   // 0x0000000140534B80
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014073B010(void*, void*);   // 0x000000014073B010
// iblis: differs the types here are placeholders, and the code is the same
float sub_00000001409F1D60(float, float, float, float, float);   // 0x00000001409F1D60
bool sub_0000000140A67CD0(void*);   // 0x0000000140A67CD0
// iblis: differs the types here are placeholders, and the code is the same
float sub_0000000140A69DF0(float*, float*, float*, float, float);   // 0x0000000140A69DF0
extern "C" float cosf(float);

// 0x0000000140A67F60
void sub_0000000140A67F60(D2DynamicPathStrc* pArg1, float fArg2)
{
    if (pArg1->nAC)
    {
        ++pArg1->nB0;
        if (pArg1->nB0 >= 5)
        {
            pArg1->nA0 = (int)((float)pArg1->nAC * fArg2) + pArg1->nA0;
            if (pArg1->nA0 > pArg1->nA8)
            {
                pArg1->nA0 = pArg1->nA8;
                pArg1->nAC = 0;
            }
            else
            {
                if (pArg1->nA0 < 0)
                {
                    pArg1->nA0 = 0;
                }
            }
            pArg1->nB0 = 0;
        }
    }
    float fLocal1 = 1.0f;
    if (pArg1->n50 == 17)
    {
        unsigned char nLocal2 = (unsigned char)sub_000000014073B010(&pArg1->n240, (void*)"");
        float fLocal3 = 1.0f;
        if (nLocal2)
        {
            float fLocal4 = 0.200000003f;
            float fLocal5 = 0.600000024f;
            float fLocal6 = 0.0f;
            float fLocal7 = 1.0f;
            if (sub_0000000140A67CD0(pArg1))
            {
                fLocal4 = 0.600000024f;
                fLocal5 = 0.800000012f;
                fLocal6 = cosf(1.57079637f);
                fLocal7 = cosf(0.785398185f);
            }
            Object_140A67F60_1 tLocal8;
            tLocal8.f00 = (float)pArg1->n8E;
            tLocal8.f04 = (float)pArg1->n92;
            void* pLocal9 = sub_0000000140534B80(&tLocal8);
            *(long long*)((char*)&tLocal8 + 0) = (long long)pLocal9;
            float fLocal10 = sub_0000000140508DE0((Object_140508DE0*)(&tLocal8), (Object_140508DE0_1*)(&pArg1->n22C));
            fLocal3 = sub_00000001409F1D60(fLocal10, fLocal6, fLocal7, fLocal4, fLocal5);
        }
        float fLocal11 = 0.600000024f;
        float fLocal12 = 0.200000003f;
        float fLocal13 = fArg2 / 25.0f;
        float fLocal14 = fLocal13;
        fLocal1 = sub_0000000140A69DF0(&pArg1->f258, &fLocal3, (float*)(&pArg1->n25C), nLocal2 ? 0.600000024f : 0.200000003f, fLocal14);
        float fLocal15 = 0.99000001f;
        if (fLocal3 == 1.0f && fLocal1 >= 0.99000001f)
        {
            fLocal1 = 1.0f;
        }
        pArg1->f254 = fLocal3;
        pArg1->f258 = fLocal1;
    }
    int nLocal16 = (int)((float)(pArg1->nA0 * 0x400) * fArg2 * fLocal1) >> 6;
    pArg1->n96 = pArg1->n8E * nLocal16 >> 12;
    pArg1->n9A = pArg1->n92 * nLocal16 >> 12;
}
