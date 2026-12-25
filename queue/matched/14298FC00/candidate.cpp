// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct ImGuiContext;
struct Object_1429A0E10;
struct Object_1429B3B80;
struct Object_1429B3E30;
struct Object_1429B3EA0_1;
struct Object_1429B3EA0_3;
struct Object_1429C2BC0;
struct Object_1429CFB30;
struct Object_14298FC00;
struct Object_14298FC00_1;
struct Object_14298FC00_2;
struct Object_14298FC00_3;
struct Object_14298FC00_4;
struct Object_14298FC00_1
{
    long long _unk0x00[2];
};
struct Object_14298FC00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xC7];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x5F];
    void* p128;                         // 0x128
    void* p130;                         // 0x130
    char _unk0x138[0x274];
    int n3AC;                           // 0x3AC
    int n3B0;                           // 0x3B0
    int n3B4;                           // 0x3B4
    char _unk0x3B8[0x1258];
    float f1610;                        // 0x1610
    char _unk0x1614[0x3F4];
    int n1A08;                          // 0x1A08
    int n1A0C;                          // 0x1A0C
    int n1A10;                          // 0x1A10
    char _unk0x1A14[0x14];
    int n1A28;                          // 0x1A28
    char _unk0x1A2C[0x2FC];
    Object_14298FC00_2* p1D28;          // 0x1D28
    char _unk0x1D30[0x8];
    long long n1D38;                    // 0x1D38
    char _unk0x1D40[0x38];
    unsigned char n1D78;                // 0x1D78
    char _unk0x1D79[0xF];
    int n1D88;                          // 0x1D88
    int n1D8C;                          // 0x1D8C
    int n1D90;                          // 0x1D90
    char _unk0x1D94[0x1C];
    Object_14298FC00_1 a1DB0[2];
    char _unk0x1DD0[0x8];
    unsigned char n1DD8;                // 0x1DD8
    char _unk0x1DD9[0x1F];
    unsigned char n1DF8;                // 0x1DF8
    char _unk0x1DF9[0xBF];
    unsigned char n1EB8;                // 0x1EB8
    char _unk0x1EB9[0x1F];
    unsigned char n1ED8;                // 0x1ED8
    char _unk0x1ED9[0xBF];
    int n1F98;                          // 0x1F98
};
struct Object_14298FC00_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x390];
    long long n3A0;                     // 0x3A0
};
struct Object_14298FC00_3
{
    void* p00;                          // 0x00
};
struct Object_14298FC00_4
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298F7A0();   // 0x000000014298F7A0
void sub_00000001429A0E10(Object_1429A0E10*);   // 0x00000001429A0E10
void sub_00000001429AA340(void*, void*);   // 0x00000001429AA340
bool sub_00000001429B3B80(Object_1429B3B80*);   // 0x00000001429B3B80
void sub_00000001429B3E30(Object_1429B3E30*);   // 0x00000001429B3E30
void sub_00000001429B3EA0(Object_1429B3EA0_3*, Object_1429B3EA0_1*);   // 0x00000001429B3EA0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void sub_00000001429C2BC0(Object_1429C2BC0*);   // 0x00000001429C2BC0
bool sub_00000001429C6EB0(void*);   // 0x00000001429C6EB0
void sub_00000001429D7380(Object_1429CFB30*, void*, float, int, int, int, int);   // 0x00000001429D7380
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014298FC00
void sub_000000014298FC00()
{
    Object_14298FC00* pLocal1 = (Object_14298FC00*)GImGui_00000001434F0E50;
    pLocal1->n00 || (_wassert(L"g.Initialized", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x105C), 0);
    if (pLocal1->n1A0C != pLocal1->n1A08)
    {
        sub_000000014298F7A0();
    }
    pLocal1->n1A10 = pLocal1->n1A08;
    pLocal1->n3B4 = 0;
    sub_00000001429C2BC0((Object_1429C2BC0*)pLocal1->a1DB0);
    if (!sub_00000001429C6EB0(&pLocal1->n1DF8))
    {
        sub_00000001429AA340(&pLocal1->a1DB0[0], &pLocal1->n1DD8);
    }
    long long aLocal2[2];
    aLocal2[0] = pLocal1->p1D28 && !(pLocal1->p1D28->n0C & 0x2000) ? pLocal1->p1D28->n3A0 : 0;
    aLocal2[1] = pLocal1->p1D28 ? pLocal1->n1D38 : 0;
    int nLocal3 = 0;
    for (; nLocal3 != pLocal1->n1A28; ++nLocal3)
    {
        void* pLocal4 = &pLocal1->n1A28;
        Object_14298FC00_4* pLocal5 = (Object_14298FC00_4*)((Object_14298FC00_3*)sub_00000001429C2380(pLocal4, nLocal3))->p00;
        if (sub_00000001429B3B80((Object_1429B3B80*)pLocal5) && !(pLocal5->n0C & 0x1000000) && (void*)pLocal5 != (void*)aLocal2[0] && (void*)pLocal5 != (void*)aLocal2[1])
        {
            sub_00000001429B3E30((Object_1429B3E30*)pLocal5);
        }
    }
    int nLocal6 = 0;
    for (; nLocal6 < 2; ++nLocal6)
    {
        if (aLocal2[nLocal6] && sub_00000001429B3B80((Object_1429B3B80*)aLocal2[nLocal6]))
        {
            sub_00000001429B3E30((Object_1429B3E30*)aLocal2[nLocal6]);
        }
    }
    sub_00000001429A0E10((Object_1429A0E10*)pLocal1->a1DB0);
    if (pLocal1->nC8)
    {
        sub_00000001429D7380((Object_1429CFB30*)(&pLocal1->n1EB8), pLocal1->p130, pLocal1->f1610, pLocal1->n1F98, -1, -0x1000000, 0x30000000);
    }
    if (!sub_00000001429C6EB0(&pLocal1->n1ED8))
    {
        sub_00000001429AA340(&pLocal1->a1DB0[0], &pLocal1->n1EB8);
    }
    sub_00000001429B3EA0((Object_1429B3EA0_3*)(&pLocal1->a1DB0[0]), (Object_1429B3EA0_1*)(&pLocal1->n1D78));
    pLocal1->n3AC = pLocal1->n1D90;
    pLocal1->n3B0 = pLocal1->n1D8C;
    if (pLocal1->n1D88 > 0 && pLocal1->p128)
    {
        ((void (*)(void*))pLocal1->p128)(&pLocal1->n1D78);
    }
}
