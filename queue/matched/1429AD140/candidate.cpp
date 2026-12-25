// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImVec2;
struct Object_1403D4670;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142995F60;
struct Object_1429AD140;
struct Object_1429AD140_1;
struct Object_1429AD140_2;
struct Object_1429AD140_3;
struct Object_1429AD140
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    float f14;                          // 0x14
    char _unk0x18[0x1554];
    unsigned char n156C;                // 0x156C
    char _unk0x156D[0x4CB];
    int n1A38;                          // 0x1A38
    char _unk0x1A3C[0x2EC];
    void* p1D28;                        // 0x1D28
    char _unk0x1D30[0x8];
    void* p1D38;                        // 0x1D38
    float f1D40;                        // 0x1D40
};
struct Object_1429AD140_1
{
    void* p00;                          // 0x00
};
struct Object_1429AD140_2
{
    void* p00;                          // 0x00
};
struct Object_1429AD140_3
{
    void* _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142995100(void*, void*, void*, void*);   // 0x0000000142995100
void sub_0000000142995F60(int, Object_142995F60*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
void* sub_000000014299F920(void*, void*, float);   // 0x000000014299F920
void* sub_00000001429A1CE0(void*);   // 0x00000001429A1CE0
bool sub_00000001429A1F20(void*);   // 0x00000001429A1F20
void* sub_00000001429A9530(char*, char*);   // 0x00000001429A9530
void* sub_00000001429B5240(void*);   // 0x00000001429B5240
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429AD140
void sub_00000001429AD140()
{
    Object_1429AD140* pLocal1 = (Object_1429AD140*)GImGui_00000001434F0E50;
    pLocal1->p1D28 || (_wassert(L"g.NavWindowingTarget != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x2380), 0);
    if (0.150000006f > pLocal1->f1D40)
    {
        return;
    }
    if (!pLocal1->p1D38)
    {
        pLocal1->p1D38 = sub_00000001429A1CE0((void*)"###NavWindowingList");
    }
    void* pLocal3;
    void* pLocal2 = sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 3.402823466e+38f, 3.402823466e+38f);
    void* pLocal5;
    void* pLocal4 = sub_00000001403D4670((Object_1403D4670*)(&pLocal5), pLocal1->f10 * 0.200000003f, pLocal1->f14 * 0.200000003f);
    sub_0000000142995100(pLocal4, pLocal2, 0, 0);
    void* pLocal7;
    void* pLocal6 = sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.5f, 0.5f);
    void* pLocal9;
    void* pLocal8 = sub_000000014299F920(&pLocal9, &pLocal1->f10, 0.5f);
    sub_0000000142994F80((Object_142994F80*)pLocal8, 1, (Object_142994F80_1*)pLocal6);
    void* pLocal10;
    sub_0000000142995F60(1, (Object_142995F60*)sub_000000014299F920(&pLocal10, &pLocal1->n156C, 2.0f));
    sub_0000000142991060((void*)"###NavWindowingList", 0, 0xC1347);
    int nLocal11 = pLocal1->n1A38 - 1;
    for (; nLocal11 >= 0; --nLocal11)
    {
        void* pLocal12 = &pLocal1->n1A38;
        Object_1429AD140_2* pLocal13 = (Object_1429AD140_2*)((Object_1429AD140_1*)sub_00000001429C2380(pLocal12, nLocal11))->p00;
        if (!sub_00000001429A1F20(pLocal13))
        {
            continue;
        }
        void* pLocal14 = pLocal13->p00;
        if (pLocal14 == sub_00000001429A9530((char*)pLocal14, 0))
        {
            pLocal14 = sub_00000001429B5240(pLocal13);
        }
        Object_1429AD140_3 tLocal16;
        void* pLocal15 = sub_00000001403D4670((Object_1403D4670*)(&tLocal16), 0.0f, 0.0f);
        sub_0000000142959ED0((char const*)pLocal14, pLocal1->p1D28 == pLocal13 ? true : false, 0, *(ImVec2 const*)pLocal15);
    }
    sub_0000000142994530();
    sub_0000000142996030(1);
}
