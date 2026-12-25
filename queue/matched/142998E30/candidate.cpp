// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14298BE20;
struct Object_14298BE20_1;
struct Object_14298C0B0;
struct Object_14298C370;
struct Object_14298C6D0;
struct Object_1429C34F0;
struct Object_1429CC930;
struct Object_1429CCB70;
struct Object_142998E30;
struct Object_142998E30_1;
struct Object_142998E30_2;
struct Object_142998E30_2;
struct Object_142998E30_4;
struct Object_142998E30_5;
struct Object_142998E30_6;
struct Object_142998E30
{
    char _unk0x00[0x1A08];
    int n1A08;                          // 0x1A08
    char _unk0x1A0C[0x74];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x514];
    unsigned char n1F9C;                // 0x1F9C
    char _unk0x1F9D[0x3];
    int n1FA0;                          // 0x1FA0
    char _unk0x1FA4[0x4];
    int n1FA8;                          // 0x1FA8
    char _unk0x1FAC[0x4];
    unsigned char n1FB0;                // 0x1FB0
    char _unk0x1FB1[0x3F];
    unsigned char n1FF0;                // 0x1FF0
    char _unk0x1FF1[0xF];
    int n2000;                          // 0x2000
    int n2004;                          // 0x2004
    float f2008;                        // 0x2008
    int n200C;                          // 0x200C
    int n2010;                          // 0x2010
    int n2014;                          // 0x2014
};
struct Object_142998E30_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x21];
    unsigned char n39;                  // 0x39
    unsigned char n3A;                  // 0x3A
};
struct Object_142998E30_2
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_142998E30_4
{
    char _unk0x00[0x258];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x57];
    void* p2B0;                         // 0x2B0
};
struct Object_142998E30_5
{
    void* p00;                          // 0x00
};
struct Object_142998E30_6
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014298BE20(Object_14298BE20_1*, Object_14298BE20*);   // 0x000000014298BE20
void sub_000000014298C0B0(Object_14298C0B0*, float);   // 0x000000014298C0B0
float sub_000000014298C370(Object_14298C370*);   // 0x000000014298C370
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0
int sub_0000000142996220(int, float);   // 0x0000000142996220
unsigned char sub_000000014299B0C0(int);   // 0x000000014299B0C0
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
bool sub_00000001429C34F0(Object_1429C34F0*, void*);   // 0x00000001429C34F0
void sub_00000001429CC730(void*, void*, void*, unsigned char);   // 0x00000001429CC730
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_00000001429CC930(Object_1429CC930*);   // 0x00000001429CC930
void sub_00000001429CCB70(Object_1429CCB70*, void*, void*, int, float, int, float);   // 0x00000001429CCB70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142998E30
void* sub_0000000142998E30(void* pArg1, int nArg2)
{
    Object_142998E30* pLocal2 = (Object_142998E30*)GImGui_00000001434F0E50;
    Object_142998E30_4* pLocal3 = (Object_142998E30_4*)pLocal2->p1A80;
    Object_142998E30_1* pLocal1 = (Object_142998E30_1*)(&pLocal2->n1FB0);
    pLocal2->n1F9C || (_wassert(L"g.DragDropActive", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x248E), 0);
    pLocal1->n14 != -1 || (_wassert(L"payload.DataFrameCount != -1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x248F), 0);
    if (pArg1 && !sub_00000001429C34F0((Object_1429C34F0*)pLocal1, pArg1))
    {
        return 0;
    }
    unsigned char nLocal4 = pLocal2->n2010 == pLocal2->n2000 ? true : false;
    Object_142998E30_2 tLocal5;
    tLocal5 = *(Object_142998E30_2*)(&pLocal2->n1FF0);
    float fLocal6 = sub_000000014298C6D0((Object_14298C6D0*)(&tLocal5)) * sub_000000014298C370((Object_14298C370*)(&tLocal5));
    if (pLocal2->f2008 > fLocal6)
    {
        pLocal2->n2004 = nArg2;
        pLocal2->n200C = pLocal2->n2000;
        pLocal2->f2008 = fLocal6;
    }
    pLocal1->n39 = nLocal4;
    nArg2 |= pLocal2->n1FA0 & 0x800;
    if (!(nArg2 & 0x800) && pLocal1->n39)
    {
        sub_000000014298C0B0((Object_14298C0B0*)(&tLocal5), 3.5f);
        void* pLocal7 = &pLocal3->n258;
        bool nLocal8 = !sub_000000014298BE20((Object_14298BE20_1*)pLocal7, (Object_14298BE20*)(&tLocal5));
        if (nLocal8)
        {
            void* pLocal9 = pLocal3->p2B0;
            void* pLocal12;
            void* pLocal11;
            void* pLocal10 = ((Object_142998E30_5*)sub_000000014299F9C0(&pLocal11, &tLocal5.n08, sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 1.0f, 1.0f)))->p00;
            void* pLocal13 = pLocal10;
            void* pLocal15;
            void* pLocal16;
            void* pLocal14 = ((Object_142998E30_6*)sub_000000014299FA20(&pLocal15, &tLocal5, sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 1.0f, 1.0f)))->p00;
            void* pLocal17 = pLocal14;
            sub_00000001429CC730(pLocal9, pLocal17, pLocal13, 0);
        }
        void* pLocal18 = pLocal3->p2B0;
        int nLocal19 = sub_0000000142996220(43, 1.0f);
        sub_00000001429CCB70((Object_1429CCB70*)pLocal18, &tLocal5, &tLocal5.n08, nLocal19, 0.0f, -1, 2.0f);
        if (nLocal8)
        {
            sub_00000001429CC930((Object_1429CC930*)pLocal3->p2B0);
        }
    }
    pLocal2->n2014 = pLocal2->n1A08;
    pLocal1->n3A = nLocal4 && !sub_000000014299B0C0(pLocal2->n1FA8) ? 1 : 0;
    if (!pLocal1->n3A && !(nArg2 & 0x400))
    {
        return 0;
    }
    return pLocal1;
}
