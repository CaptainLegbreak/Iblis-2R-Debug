// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14087AE00;
struct Object_1429A3DF0;
struct Object_1429A3F80;
struct Object_1429A3F80_2;
struct Object_1429A3F80_6;
struct Object_1429A7B80_1;
struct Object_1429C59D0;
struct Object_1429C5A20;
struct Object_1429AD3D0;
struct Object_1429AD3D0_1;
struct Object_1429AD3D0_2;
struct Object_1429AD3D0_3;
struct Object_1429AD3D0_4;
struct Object_1429AD3D0_5;
struct Object_1429AD3D0_6;
struct Object_1429AD3D0
{
    char _unk0x00[0x1BF8];
    void* p1BF8;                        // 0x1BF8
    int n1C00;                          // 0x1C00
    char _unk0x1C04[0x18];
    int n1C1C;                          // 0x1C1C
    int n1C20;                          // 0x1C20
    int n1C24;                          // 0x1C24
    char _unk0x1C28[0x1C];
    int n1C44;                          // 0x1C44
    char _unk0x1C48[0x6];
    unsigned char n1C4E;                // 0x1C4E
    unsigned char n1C4F;                // 0x1C4F
    char _unk0x1C50[0x18];
    unsigned char n1C68;                // 0x1C68
    char _unk0x1C69[0x3];
    int n1C6C;                          // 0x1C6C
    char _unk0x1C70[0x4];
    int n1C74;                          // 0x1C74
    int n1C78;                          // 0x1C78
    char _unk0x1C7C[0xC];
    unsigned char n1C88;                // 0x1C88
    char _unk0x1C89[0x7];
    int n1C90;                          // 0x1C90
    char _unk0x1C94[0x24];
    unsigned char n1CB8;                // 0x1CB8
    char _unk0x1CB9[0x7];
    int n1CC0;                          // 0x1CC0
    char _unk0x1CC4[0x24];
    Object_1429AD3D0_1* p1CE8;          // 0x1CE8
    int n1CF0;                          // 0x1CF0
    char _unk0x1CF4[0x4];
    float f1CF8;                        // 0x1CF8
    float f1CFC;                        // 0x1CFC
};
struct Object_1429AD3D0_1
{
    char _unk0x00[0x398];
    void* p398;                         // 0x398
};
struct Object_1429AD3D0_2
{
    Object_1429AD3D0_4* p00;            // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x7];
    unsigned char n24;                  // 0x24
};
struct Object_1429AD3D0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429AD3D0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x47];
    float f58;                          // 0x58
    char _unk0x5C[0x4];
    float f60;                          // 0x60
};
struct Object_1429AD3D0_5
{
    void* _unk0x00[2];
};
struct Object_1429AD3D0_6
{
    long long n00;                      // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014087AE00(Object_14087AE00*);   // 0x000000014087AE00
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void sub_00000001429A3DF0(Object_1429A3DF0*, float);   // 0x00000001429A3DF0
void* sub_00000001429A3F80(Object_1429A3F80_6*, Object_1429A3F80*, Object_1429A3F80_2*);   // 0x00000001429A3F80
void sub_00000001429A4650();   // 0x00000001429A4650
void sub_00000001429A7B80(int, int, int, Object_1429A7B80_1*);   // 0x00000001429A7B80
void sub_00000001429C59D0(Object_1429C59D0*, float);   // 0x00000001429C59D0
void sub_00000001429C5A20(Object_1429C5A20*, float);   // 0x00000001429C5A20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429AD3D0
void sub_00000001429AD3D0()
{
    Object_1429AD3D0* pLocal1 = (Object_1429AD3D0*)GImGui_00000001434F0E50;
    if (!pLocal1->n1C90 && !pLocal1->n1CF0)
    {
        if (pLocal1->n1C00)
        {
            pLocal1->n1C4E = 0;
            pLocal1->n1C4F = 1;
        }
        return;
    }
    Object_1429AD3D0_2* pLocal2 = (Object_1429AD3D0_2*)(pLocal1->n1C90 ? (void*)(&pLocal1->n1C88) : (void*)(&pLocal1->p1CE8));
    if (pLocal1->n1C6C & 32 && pLocal1->n1CC0 && pLocal1->n1CC0 != pLocal1->n1C00)
    {
        pLocal2 = (Object_1429AD3D0_2*)(&pLocal1->n1CB8);
    }
    if (pLocal2 != (void*)(&pLocal1->p1CE8) && pLocal1->n1CF0 && pLocal1->p1CE8->p398 == pLocal1->p1BF8 && (pLocal2->f10 > pLocal1->f1CF8 || (pLocal1->f1CF8 == pLocal2->f10 && pLocal2->f14 > pLocal1->f1CFC)))
    {
        pLocal2 = (Object_1429AD3D0_2*)(&pLocal1->p1CE8);
    }
    pLocal1->p1BF8 && pLocal2->p00 || (_wassert(L"g.NavWindow && result->Window", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x2216), 0);
    if (!pLocal1->n1C44)
    {
        Object_1429AD3D0_3 tLocal3;
        sub_000000014087AE00((Object_14087AE00*)(&tLocal3));
        if (pLocal1->n1C6C & 64)
        {
            float fLocal4 = pLocal1->n1C78 == 2 ? pLocal2->p00->f60 : 0.0f;
            tLocal3.f04 = pLocal2->p00->f58 - fLocal4;
            sub_00000001429A3DF0((Object_1429A3DF0*)pLocal2->p00, fLocal4);
        }
        else
        {
            void* pLocal6;
            void* pLocal5 = sub_000000014299F9C0(&pLocal6, &pLocal2->n24, &pLocal2->p00->n10);
            void* pLocal8;
            void* pLocal7 = sub_000000014299F9C0(&pLocal8, &pLocal2->n1C, &pLocal2->p00->n10);
            Object_1429AD3D0_5 tLocal9;
            sub_000000014298B1B0(&tLocal9, pLocal7, pLocal5);
            void* pLocal10;
            *(long long*)((char*)&tLocal3 + 0) = ((Object_1429AD3D0_6*)sub_00000001429A3F80((Object_1429A3F80_6*)(&pLocal10), (Object_1429A3F80*)pLocal2->p00, (Object_1429A3F80_2*)(&tLocal9)))->n00;
        }
        void* pLocal11 = &pLocal2->n1C;
        sub_00000001429C59D0((Object_1429C59D0*)pLocal11, -tLocal3.f00);
        void* pLocal12 = &pLocal2->n1C;
        sub_00000001429C5A20((Object_1429C5A20*)pLocal12, -tLocal3.f04);
    }
    sub_00000001429A4650();
    pLocal1->p1BF8 = pLocal2->p00;
    if (pLocal1->n1C00 != pLocal2->n08)
    {
        pLocal1->n1C1C = pLocal2->n08;
        pLocal1->n1C20 = pLocal2->n0C;
        pLocal1->n1C24 = pLocal1->n1C74;
    }
    sub_00000001429A7B80(pLocal2->n08, pLocal1->n1C44, pLocal2->n0C, (Object_1429A7B80_1*)(&pLocal2->n1C));
    pLocal1->n1C68 = 0;
}
