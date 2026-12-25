// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429A2070;
struct Object_1429A2070_1;
struct Object_1429A2070_2;
struct Object_1429A2070_3;
struct Object_1429A2070
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8C];
    int nA4;                            // 0xA4
    char _unk0xA8[0x8];
    void* pB0;                          // 0xB0
    char _unk0xB8[0x18];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                  // 0xE8
};
struct Object_1429A2070_1
{
    void* p00;                          // 0x00
};
struct Object_1429A2070_2
{
    void* _unk0x00[1];
};
struct Object_1429A2070_3
{
    void* p00;                          // 0x00
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014299E990(int);   // 0x000000014299E990
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void* sub_000000014299FB90(void*, void*);   // 0x000000014299FB90
void* sub_00000001429A0400(void*, void*);   // 0x00000001429A0400
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A2070
void sub_00000001429A2070(Object_1429A2070* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 && !(pArg1->nA4 & nArg3))
    {
        return;
    }
    !nArg3 || sub_000000014299E990(nArg3) || (_wassert(L"cond == 0 || ImIsPowerOfTwo(cond)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x18C2), 0);
    pArg1->nA4 &= 0xFFFFFFF1;
    void* pLocal1;
    *(Object_1429A2070_2*)&pArg1->pB0 = *(Object_1429A2070_2*)&((Object_1429A2070_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 3.402823466e+38f, 3.402823466e+38f))->p00;
    void* pLocal2 = pArg1->p10;
    void* pLocal3;
    *(Object_1429A2070_2*)&pArg1->p10 = *(Object_1429A2070_2*)&((Object_1429A2070_3*)sub_00000001429A0400(&pLocal3, pArg2))->p00;
    void* pLocal4;
    sub_000000014299FA20(&pLocal4, &pArg1->p10, &pLocal2);
    sub_000000014299FB90(&pArg1->nD0, &pLocal4);
    sub_000000014299FB90(&pArg1->nE8, &pLocal4);
    sub_000000014299FB90(&pArg1->nE0, &pLocal4);
}
