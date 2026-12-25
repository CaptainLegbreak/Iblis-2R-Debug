// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_1429D3C80;
struct Object_1429D3C80_3;
struct Object_1429D3C80_4;
struct Object_14299A6C0;
struct Object_14299A6C0_1;
struct Object_14299A6C0
{
    char _unk0x00[0x1920];
    void* p1920;                        // 0x1920
    float f1928;                        // 0x1928
};
struct Object_14299A6C0_1
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001429A9530(char*, char*);   // 0x00000001429A9530
void* sub_00000001429D3C80(Object_1429D3C80*, Object_1429D3C80_4*, float, float, float, void*, void*, Object_1429D3C80_3*);   // 0x00000001429D3C80

// 0x000000014299A6C0
void* sub_000000014299A6C0(Object_14299A6C0_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, float fArg5)
{
    Object_14299A6C0* pLocal1 = (Object_14299A6C0*)GImGui_00000001434F0E50;
    void* pLocal2;
    if (nArg4)
    {
        pLocal2 = sub_00000001429A9530((char*)pArg2, (char*)pArg3);
    }
    else
    {
        pLocal2 = pArg3;
    }
    void* pLocal3 = pLocal1->p1920;
    float fLocal4 = pLocal1->f1928;
    if (pArg2 == pLocal2)
    {
        sub_00000001403D4670((Object_1403D4670*)pArg1, 0.0f, fLocal4);
        return pArg1;
    }
    double fLocal5;
    sub_00000001429D3C80((Object_1429D3C80*)pLocal3, (Object_1429D3C80_4*)(&fLocal5), fLocal4, 3.402823466e+38f, fArg5, pArg2, pLocal2, 0);
    *(float*)((char*)&fLocal5 + 0) = (float)(int)(*(float*)((char*)&fLocal5 + 0) + 0.949999988f);
    pArg1->p00 = *(void**)&fLocal5;
    return pArg1;
}
