// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429A0820_1;
struct Object_1429D6640;
struct Object_1429D6640_1;
struct Object_1429D6640_2;
struct Object_1429D6640_3;
struct Object_1429A0520;
struct Object_1429A0520_1;
struct Object_1429A0520_2;
struct Object_1429A0520
{
    void* p00;                          // 0x00
};
struct Object_1429A0520_1
{
    void* _unk0x00[2];
};
struct Object_1429A0520_2
{
    void* p00;                          // 0x00
};

float sub_000000014087AE00(void*);   // 0x000000014087AE00
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
float sub_00000001429A03A0(void*);   // 0x00000001429A03A0
void* sub_00000001429A0820(Object_1429A0820_1*, Object_1429A0820_1*, Object_1429A0820_1*, void*);   // 0x00000001429A0820
void* sub_00000001429D6640(Object_1403D4670*, Object_1429D6640*, Object_1429D6640_1*, Object_1429D6640_2*, Object_1429D6640_3*, float);   // 0x00000001429D6640
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A0520
void* sub_00000001429A0520(Object_1429A0520_2* pArg1, Object_1429A0520* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7)
{
    nArg7 > 0 || (_wassert(L"num_segments > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x448), 0);
    void* pLocal1 = pArg2->p00;
    void* pLocal2;
    sub_000000014087AE00(&pLocal2);
    float fLocal3 = 3.402823466e+38f;
    float fLocal4 = 1.0f / (float)nArg7;
    int nLocal5 = 1;
    for (; nLocal5 <= nArg7; ++nLocal5)
    {
        void* pLocal6;
        sub_00000001429D6640((Object_1403D4670*)(&pLocal6), (Object_1429D6640*)pArg2, (Object_1429D6640_1*)pArg3, (Object_1429D6640_2*)pArg4, (Object_1429D6640_3*)pArg5, fLocal4 * (float)nLocal5);
        void* pLocal7;
        sub_00000001429A0820((Object_1429A0820_1*)(&pLocal7), (Object_1429A0820_1*)(&pLocal1), (Object_1429A0820_1*)(&pLocal6), pArg6);
        Object_1429A0520_1 tLocal9;
        float fLocal8 = sub_00000001429A03A0(sub_000000014299FA20(&tLocal9, pArg6, &pLocal7));
        if (fLocal3 > fLocal8)
        {
            pLocal2 = pLocal7;
            fLocal3 = fLocal8;
        }
        pLocal1 = pLocal6;
    }
    pArg1->p00 = pLocal2;
    return pArg1;
}
