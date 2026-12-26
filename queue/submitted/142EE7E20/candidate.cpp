// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_142994E90_1;
struct Object_142997250_1;
struct Object_14299A6C0_1;
struct Object_142ED44F0;
struct Object_142EE7E20;
struct Object_142EE7E20_1;
struct Object_142EE7E20_2;
struct Object_142EE7E20_3;
struct Object_142EE7E20_4;
struct Object_142EE7E20_4;
struct Object_142EE7E20_6;
struct Object_142EE7E20_7;
struct Object_142EE7E20_8;
struct Object_142EE7E20_9;
struct Object_142EE7E20_10;
struct Object_142EE7E20
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    Object_142EE7E20_9* p20;            // 0x20
    void* p28;                          // 0x28
};
struct Object_142EE7E20_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    char _unk0x10[0x28];
    unsigned char n38;                  // 0x38
};
struct Object_142EE7E20_2
{
    unsigned int n00;                   // 0x00
};
struct Object_142EE7E20_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_142EE7E20_4
{
    void* _unk0x00[2];
};
struct Object_142EE7E20_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142EE7E20_7
{
    float f00;                          // 0x00
};
struct Object_142EE7E20_8
{
    float f00;                          // 0x00
};
struct Object_142EE7E20_9
{
    float f00;                          // 0x00
};
struct Object_142EE7E20_10
{
    float f00;                          // 0x00
};

struct Class_140DFF350
{
    void* operator[](void*);   // 0x0000000140DFF350
    void* _unk0x00[1];
};
extern int g_0000000149A6F3B4;   // 0x0000000149A6F3B4
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float TextColored(void*, void*, ...);   // 0x000000014294E3C0
void sub_000000014295CC70();   // 0x000000014295CC70
namespace ImGui { float GetColumnWidth(int); }   // 0x000000014295CFD0
void* sub_0000000142994E90(Object_142994E90_1*);   // 0x0000000142994E90
float sub_0000000142994F20();   // 0x0000000142994F20
void* sub_0000000142995700(void*);   // 0x0000000142995700
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void* sub_0000000142997250(Object_142997250_1*);   // 0x0000000142997250
float sub_0000000142997300();   // 0x0000000142997300
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
bool sub_000000014299B2E0(void*, void*, unsigned char);   // 0x000000014299B2E0
void* sub_0000000142ED44F0(Object_142ED44F0*);   // 0x0000000142ED44F0
void sub_0000000142ED5B90(void*, void*, ...);   // 0x0000000142ED5B90
void* sub_0000000142EE6420(void*, void*);   // 0x0000000142EE6420
void* sub_0000000142EE6500(void*, void*);   // 0x0000000142EE6500

// 0x0000000142EE7E20
void sub_0000000142EE7E20(Object_142EE7E20* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p00;
    Object_142EE7E20_1* pLocal2 = (Object_142EE7E20_1*)sub_0000000142EE6420(pLocal1, (void*)(long long)nArg2);
    void* pLocal3 = pArg1->p08;
    void* pLocal4 = &pLocal2->n38;
    void* pLocal5 = (void*)(unsigned long long)((Object_142EE7E20_2*)((Class_140DFF350*)pLocal4)->operator[](0))->n00;
    Object_142EE7E20_3* pLocal6 = (Object_142EE7E20_3*)sub_0000000142EE6500(pLocal3, pLocal5);
    if (pLocal6->n01 > g_0000000149A6F3B4)
    {
        return;
    }
    Object_142EE7E20_4 tLocal7;
    tLocal7 = *(Object_142EE7E20_4*)pArg1->p10;
    Object_142EE7E20_6 tLocal8;
    sub_0000000142997250((Object_142997250_1*)(&tLocal8));
    void* pLocal10;
    Object_142EE7E20_7* pLocal9 = (Object_142EE7E20_7*)sub_0000000142994E90((Object_142994E90_1*)(&pLocal10));
    void* pLocal11;
    tLocal8.f00 = pLocal9->f00 + ((Object_142EE7E20_8*)sub_0000000142995700(&pLocal11))->f00;
    float fLocal12 = tLocal8.f04 + sub_0000000142997300();
    float fLocal13 = tLocal8.f00 + sub_0000000142994F20();
    void* pLocal14;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal14), fLocal13, fLocal12);
    if (sub_000000014299B2E0(&tLocal8, &pLocal14, 1))
    {
        tLocal7 = *(Object_142EE7E20_4*)pArg1->p18;
    }
    sub_00000001429968F0(pArg1->p20->f00 * (float)pLocal6->n01);
    TextColored(&tLocal7, (void*)"%s", sub_0000000142ED44F0((Object_142ED44F0*)pLocal2));
    sub_00000001429969A0(pArg1->p20->f00 * (float)pLocal6->n01);
    sub_000000014295CC70();
    sub_0000000142ED5B90(pArg1->p28, (void*)"%.2f", (double)pLocal2->f00);
    void* pLocal16;
    sub_0000000142996790(ImGui::GetColumnWidth(-1) - ((Object_142EE7E20_10*)sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal16), pArg1->p28, 0, 0, -1.0f))->f00, -1.0f);
    TextColored(&tLocal7, (void*)"%s", pArg1->p28);
    sub_000000014295CC70();
    if (pLocal2->f04 > 0.0f)
    {
        sub_0000000142ED5B90(pArg1->p28, (void*)"%.1f%%", (double)(100.0f * (1.0f - pLocal2->f04 / (pLocal2->f00 + 9.99999996e-13f))));
        void* pLocal18;
        sub_0000000142996790(ImGui::GetColumnWidth(-1) - ((Object_142EE7E20_10*)sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal18), pArg1->p28, 0, 0, -1.0f))->f00, -1.0f);
        TextColored(&tLocal7, (void*)"%s", pArg1->p28);
    }
    sub_000000014295CC70();
    sub_0000000142ED5B90(pArg1->p28, (void*)"%d", (int)pLocal2->f08);
    void* pLocal20;
    sub_0000000142996790(ImGui::GetColumnWidth(-1) - ((Object_142EE7E20_10*)sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal20), pArg1->p28, 0, 0, -1.0f))->f00, -1.0f);
    TextColored(&tLocal7, (void*)"%s", pArg1->p28);
    sub_000000014295CC70();
    sub_0000000142ED5B90(pArg1->p28, (void*)"%d", (int)pLocal2->f0C);
    void* pLocal22;
    sub_0000000142996790(ImGui::GetColumnWidth(-1) - ((Object_142EE7E20_10*)sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal22), pArg1->p28, 0, 0, -1.0f))->f00, -1.0f);
    TextColored(&tLocal7, (void*)"%s", pArg1->p28);
    sub_000000014295CC70();
}
