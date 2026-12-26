// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_1429A0400;
struct Object_1429AF930;
struct Object_1429AF930_1;
struct Object_1429AF930_2;
struct Object_1429AF930_3;
struct Object_1429AF930_4;
struct Object_1429AF930_5;
struct Object_1429AF930_6;
struct Object_1429AF930_7;
struct Object_1429AF930_8;
struct Object_1429AF930_9;
struct Object_1429AF930_5
{
    char _unk0x00[8];
};
struct Object_1429AF930_9
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
};
#pragma pack(push, 1)
struct Object_1429AF930
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
    char _unk0x1C[0x14];
    float f30;                          // 0x30
    float f34;                          // 0x34
    char _unk0x38[0xF8];
    void* p130;                         // 0x130
    unsigned char a138[648];
    double f3C0;                        // 0x3C0
    char _unk0x3C8[0x4];
    void* p3CC;                         // 0x3CC
    Object_1429AF930_5 a3D4[5];
    char _unk0x3FC[0x4];
    double a400[5];
    unsigned char a428[5];
    unsigned char a42D[5];
    unsigned char a432[10];
    unsigned char a43C[8];
    float a444[5];
    float a458[6];
    Object_1429AF930_9 a470[4];
    char _unk0x490[0x4];
    float a494[1371];
    double f1A00;                       // 0x1A00
    char _unk0x1A08[0x247];
    unsigned char n1C4F;                // 0x1C4F
    char _unk0x1C50[0x440];
    void* p2090;                        // 0x2090
};
#pragma pack(pop)
struct Object_1429AF930_1
{
    void* p00;                          // 0x00
};
struct Object_1429AF930_2
{
    long long _unk0x00[1];
};
struct Object_1429AF930_3
{
    void* p00;                          // 0x00
};
struct Object_1429AF930_4
{
    void* p00;                          // 0x00
};
struct Object_1429AF930_6
{
    void* p00;                          // 0x00
};
struct Object_1429AF930_7
{
    double f00;                         // 0x00
};
struct Object_1429AF930_8
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014299B3D0(void*);   // 0x000000014299B3D0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
float sub_00000001429A03A0(void*);   // 0x00000001429A03A0
void* sub_00000001429A0400(void*, Object_1429A0400*);   // 0x00000001429A0400
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0

// 0x00000001429AF930
void sub_00000001429AF930()
{
    Object_1429AF930* pLocal1 = (Object_1429AF930*)GImGui_00000001434F0E50;
    if (sub_000000014299B3D0(&pLocal1->p130))
    {
        void* pLocal2;
        *(Object_1429AF930_2*)&pLocal1->p2090 = *(Object_1429AF930_2*)&((Object_1429AF930_1*)sub_00000001429A0400(&pLocal2, (Object_1429A0400*)(&pLocal1->p130)))->p00;
        *(Object_1429AF930_2*)&pLocal1->p130 = *(Object_1429AF930_2*)&pLocal1->p2090;
    }
    if (sub_000000014299B3D0(&pLocal1->p130) && sub_000000014299B3D0(&pLocal1->p3CC))
    {
        void* pLocal3;
        *(Object_1429AF930_2*)&pLocal1->f3C0 = *(Object_1429AF930_2*)&((Object_1429AF930_3*)sub_000000014299FA20(&pLocal3, &pLocal1->p130, &pLocal1->p3CC))->p00;
    }
    else
    {
        void* pLocal4;
        *(Object_1429AF930_2*)&pLocal1->f3C0 = *(Object_1429AF930_2*)&((Object_1429AF930_4*)sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f))->p00;
    }
    if (*(float*)((char*)pLocal1 + 960) != 0.0f || *(float*)((char*)pLocal1 + 964) != 0.0f)
    {
        pLocal1->n1C4F = 0;
    }
    *(Object_1429AF930_2*)&pLocal1->p3CC = *(Object_1429AF930_2*)&pLocal1->p130;
    int nLocal5 = 0;
    for (; nLocal5 < 5; ++nLocal5)
    {
        pLocal1->a428[nLocal5] = pLocal1->a138[nLocal5] && 0.0f > pLocal1->a444[nLocal5] ? 1 : 0;
        pLocal1->a432[nLocal5] = !pLocal1->a138[nLocal5] && pLocal1->a444[nLocal5] >= 0.0f ? 1 : 0;
        pLocal1->a458[nLocal5] = pLocal1->a444[nLocal5];
        pLocal1->a444[nLocal5] = pLocal1->a138[nLocal5] ? (0.0f > pLocal1->a444[nLocal5] ? 0.0f : pLocal1->a444[nLocal5] + pLocal1->f18) : -1.0f;
        pLocal1->a42D[nLocal5] = 0;
        if (pLocal1->a428[nLocal5])
        {
            if (pLocal1->f30 > (float)(pLocal1->f1A00 - pLocal1->a400[nLocal5]))
            {
                void* pLocal7;
                void* pLocal8;
                Object_1429AF930_6* pLocal6 = sub_000000014299B3D0(&pLocal1->p130) ? (Object_1429AF930_6*)sub_000000014299FA20(&pLocal7, &pLocal1->p130, &pLocal1->a3D4[nLocal5]) : (Object_1429AF930_6*)sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f);
                void* pLocal9 = pLocal6->p00;
                if (sub_00000001429A03A0(&pLocal9) < pLocal1->f34 * pLocal1->f34)
                {
                    pLocal1->a42D[nLocal5] = 1;
                }
                pLocal1->a400[nLocal5] = (double)(-pLocal1->f30 * 2.0f);
            }
            else
            {
                pLocal1->a400[nLocal5] = pLocal1->f1A00;
            }
            *(Object_1429AF930_2*)&*(long long*)((char*)pLocal1 + (long long)nLocal5 * 8 + 980) = *(Object_1429AF930_2*)&pLocal1->p130;
            pLocal1->a43C[nLocal5] = pLocal1->a42D[nLocal5];
            void* pLocal10;
            *(Object_1429AF930_2*)&*(long long*)((char*)pLocal1 + (long long)nLocal5 * 8 + 1132) = *(Object_1429AF930_2*)&((Object_1429AF930_4*)sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f))->p00;
            pLocal1->a494[nLocal5] = 0.0f;
        }
        else
        {
            if (pLocal1->a138[nLocal5])
            {
                void* pLocal12;
                void* pLocal13;
                Object_1429AF930_8* pLocal11 = sub_000000014299B3D0(&pLocal1->p130) ? (Object_1429AF930_8*)sub_000000014299FA20(&pLocal12, &pLocal1->p130, &pLocal1->a3D4[nLocal5]) : (Object_1429AF930_8*)sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f);
                Object_1429AF930_7 tLocal14;
                *(void**)&tLocal14.f00 = pLocal11->p00;
                float fLocal15 = sub_00000001429A03A0(&tLocal14);
                float fLocal16 = pLocal1->a494[nLocal5];
                pLocal1->a494[nLocal5] = sub_00000001429A04D0(fLocal16, fLocal15);
                *(float*)((char*)pLocal1 + (long long)nLocal5 * 8 + 1132) = sub_00000001429A04D0(*(float*)((char*)pLocal1 + (long long)nLocal5 * 8 + 1132), 0.0f > *(float*)&*(int*)((char*)&tLocal14 + 0) ? -*(float*)&*(int*)((char*)&tLocal14 + 0) : *(float*)&*(int*)((char*)&tLocal14 + 0));
                pLocal1->a470[nLocal5].f00 = sub_00000001429A04D0(pLocal1->a470[nLocal5].f00, 0.0f > *(float*)&*(int*)((char*)&tLocal14 + 4) ? -*(float*)&*(int*)((char*)&tLocal14 + 4) : *(float*)&*(int*)((char*)&tLocal14 + 4));
            }
        }
        if (!pLocal1->a138[nLocal5] && !pLocal1->a432[nLocal5])
        {
            pLocal1->a43C[nLocal5] = 0;
        }
        if (pLocal1->a428[nLocal5])
        {
            pLocal1->n1C4F = 0;
        }
    }
}
