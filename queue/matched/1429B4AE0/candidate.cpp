// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429B4AE0;
struct Object_1429B4AE0_1;
struct Object_1429B4AE0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    void* _unk0x08[1];
};
struct Object_1429B4AE0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014298B290(void*, float, float, float, float);   // 0x000000014298B290
void* sub_000000014298B320(void*);   // 0x000000014298B320
void* sub_000000014298CCF0(void*, void*);   // 0x000000014298CCF0
void* sub_000000014299FBE0(void*, void*);   // 0x000000014299FBE0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429B4AE0
void* sub_00000001429B4AE0(void* pArg1, void* pArg2, int nArg3, float fArg4, float fArg5)
{
    Object_1429B4AE0 tLocal1;
    sub_000000014298CCF0(pArg2, &tLocal1);
    Object_1429B4AE0_1 tLocal2;
    if (fArg5 == 0.0f)
    {
        int nLocal3;
        sub_000000014299FBE0(&tLocal2, sub_00000001403D4670((Object_1403D4670*)(&nLocal3), 1.0f, 1.0f));
    }
    if (nArg3 == 0)
    {
        sub_000000014298B290(pArg1, tLocal1.f00 + fArg4, tLocal1.f04 - fArg5, tLocal2.f00 - fArg4, tLocal1.f04 + fArg5);
        return pArg1;
    }
    if (nArg3 == 1)
    {
        sub_000000014298B290(pArg1, tLocal2.f00 - fArg5, tLocal1.f04 + fArg4, tLocal2.f00 + fArg5, tLocal2.f04 - fArg4);
        return pArg1;
    }
    if (nArg3 == 2)
    {
        sub_000000014298B290(pArg1, tLocal1.f00 + fArg4, tLocal2.f04 - fArg5, tLocal2.f00 - fArg4, tLocal2.f04 + fArg5);
        return pArg1;
    }
    if (nArg3 == 3)
    {
        sub_000000014298B290(pArg1, tLocal1.f00 - fArg5, tLocal1.f04 + fArg4, tLocal1.f00 + fArg5, tLocal2.f04 - fArg4);
        return pArg1;
    }
    (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x138D), 0));
    sub_000000014298B320(pArg1);
    return pArg1;
}
