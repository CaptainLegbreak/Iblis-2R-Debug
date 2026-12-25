// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_1429A4890_1;
struct Object_1429A4B20_1;
struct Object_1429947C0;
struct Object_1429947C0_1;
struct Object_1429947C0_2;
struct Object_1429947C0_3;
struct Object_1429947C0_4;
struct Object_1429947C0_5;
struct Object_1429947C0
{
    char _unk0x00[0x1A16];
    unsigned char n1A16;                // 0x1A16
    char _unk0x1A17[0x69];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x170];
    void* p1BF8;                        // 0x1BF8
    int n1C00;                          // 0x1C00
};
struct Object_1429947C0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x30];
    int n50;                            // 0x50
    char _unk0x54[0x36];
    short n8A;                          // 0x8A
    char _unk0x8C[0xA];
    char n96;                           // 0x96
    char _unk0x97[0xAD];
    int n144;                           // 0x144
    char _unk0x148[0x9];
    unsigned char n151;                 // 0x151
};
struct Object_1429947C0_2
{
    double f00;                         // 0x00
};
struct Object_1429947C0_3
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_1429947C0_4
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_1429947C0_5
{
    void* _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void sub_0000000142994530();   // 0x0000000142994530
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A9200(void*, int, int);   // 0x00000001429A9200
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429947C0
void sub_00000001429947C0()
{
    Object_1429947C0* pLocal1 = (Object_1429947C0*)GImGui_00000001434F0E50;
    Object_1429947C0_1* pLocal2 = (Object_1429947C0_1*)pLocal1->p1A80;
    !pLocal1->n1A16 || (_wassert(L"g.WithinEndChild == false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1273), 0);
    pLocal2->n0C & 0x1000000 || (_wassert(L"window->Flags & ImGuiWindowFlags_ChildWindow", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1274), 0);
    pLocal1->n1A16 = 1;
    if (pLocal2->n8A > 1)
    {
        sub_0000000142994530();
    }
    else
    {
        Object_1429947C0_2 tLocal3;
        *(void**)&tLocal3.f00 = pLocal2->p18;
        if (pLocal2->n96 & 1)
        {
            *(float*)&*(int*)((char*)&tLocal3 + 0) = sub_00000001429A04D0(4.0f, *(float*)&*(int*)((char*)&tLocal3 + 0));
        }
        if (pLocal2->n96 & 2)
        {
            *(float*)&*(int*)((char*)&tLocal3 + 4) = sub_00000001429A04D0(4.0f, *(float*)&*(int*)((char*)&tLocal3 + 4));
        }
        sub_0000000142994530();
        Object_1429947C0_4* pLocal4 = (Object_1429947C0_4*)pLocal1->p1A80;
        Object_1429947C0_3 tLocal5;
        void* pLocal6;
        sub_000000014298B1B0(&tLocal5, &pLocal4->nD0, sub_000000014299F9C0(&pLocal6, &pLocal4->nD0, &tLocal3));
        sub_00000001429A4890((Object_1429A4890_1*)(&tLocal3), -1.0f);
        if ((pLocal2->n144 || pLocal2->n151) && !(pLocal2->n0C & 0x800000))
        {
            sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal5), pLocal2->n50, 0);
            sub_00000001429A9200(&tLocal5, pLocal2->n50, 1);
            if (!pLocal2->n144 && pLocal2 == pLocal1->p1BF8)
            {
                int nLocal7 = pLocal1->n1C00;
                void* pLocal9;
                void* pLocal10;
                void* pLocal8 = sub_000000014299F9C0(&pLocal9, &tLocal5.n08, sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 2.0f, 2.0f));
                void* pLocal13;
                void* pLocal12;
                void* pLocal11 = sub_000000014299FA20(&pLocal12, &tLocal5, sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 2.0f, 2.0f));
                Object_1429947C0_5 tLocal15;
                void* pLocal14 = sub_000000014298B1B0(&tLocal15, pLocal11, pLocal8);
                sub_00000001429A9200(pLocal14, nLocal7, 2);
            }
        }
        else
        {
            sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal5), 0, 0);
        }
    }
    pLocal1->n1A16 = 0;
}
