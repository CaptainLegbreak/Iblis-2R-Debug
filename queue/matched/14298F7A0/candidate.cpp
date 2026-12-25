// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct ImGuiContext;
struct Object_1429C8F40;
struct Object_1429C8F40_1;
struct Object_14298F7A0;
struct Object_14298F7A0_1;
struct Object_14298F7A0_2;
struct Object_14298F7A0_3;
struct Object_14298F7A0_4;
struct Object_14298F7A0_5;
struct Object_14298F7A0_6;
struct Object_14298F7A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xA7];
    Object_14298F7A0_6* pA8;            // 0xA8
    char _unk0xB0[0x68];
    void* p118;                         // 0x118
    char _unk0x120[0x20];
    float f140;                         // 0x140
    float f144;                         // 0x144
    char _unk0x148[0x204];
    unsigned char n34C;                 // 0x34C
    char _unk0x34D[0x6B];
    int n3B8;                           // 0x3B8
    char _unk0x3BC[0x119C];
    unsigned char n1558;                // 0x1558
    char _unk0x1559[0x4AF];
    int n1A08;                          // 0x1A08
    int n1A0C;                          // 0x1A0C
    char _unk0x1A10[0x4];
    unsigned char n1A14;                // 0x1A14
    unsigned char n1A15;                // 0x1A15
    char _unk0x1A16[0x12];
    int n1A28;                          // 0x1A28
    char _unk0x1A2C[0x1C];
    int n1A48;                          // 0x1A48
    char _unk0x1A4C[0x2C];
    int n1A78;                          // 0x1A78
    char _unk0x1A7C[0x4];
    Object_14298F7A0_3* p1A80;          // 0x1A80
    char _unk0x1A88[0x514];
    unsigned char n1F9C;                // 0x1F9C
    unsigned char n1F9D;                // 0x1F9D
    char _unk0x1F9E[0x2];
    int n1FA0;                          // 0x1FA0
    int n1FA4;                          // 0x1FA4
    int n1FA8;                          // 0x1FA8
    char _unk0x1FAC[0x18];
    int n1FC4;                          // 0x1FC4
    char _unk0x1FC8[0x22];
    unsigned char n1FEA;                // 0x1FEA
    char _unk0x1FEB[0x1015];
    float f3000;                        // 0x3000
    float f3004;                        // 0x3004
    double f3008;                       // 0x3008
};
struct Object_14298F7A0_1
{
    void* _unk0x00[2];
};
struct Object_14298F7A0_2
{
    long long _unk0x00[1];
};
struct Object_14298F7A0_3
{
    char _unk0x00[0x7E];
    unsigned char n7E;                  // 0x7E
    char _unk0x7F[0x1];
    unsigned char n80;                  // 0x80
};
struct Object_14298F7A0_4
{
    void* p00;                          // 0x00
};
struct Object_14298F7A0_5
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x6E];
    unsigned char n7E;                  // 0x7E
};
struct Object_14298F7A0_6
{
    unsigned char n00;                  // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298E830(void*, int);   // 0x000000014298E830
void sub_0000000142994530();   // 0x0000000142994530
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
unsigned char sub_000000014299B0C0(int);   // 0x000000014299B0C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
float sub_00000001429A03A0(void*);   // 0x00000001429A03A0
void sub_00000001429A36C0();   // 0x00000001429A36C0
void* sub_00000001429A7F80();   // 0x00000001429A7F80
void sub_00000001429AA490(void*, void*);   // 0x00000001429AA490
void sub_00000001429ADDB0();   // 0x00000001429ADDB0
void sub_00000001429AF430();   // 0x00000001429AF430
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void sub_00000001429C84B0(void*, int);   // 0x00000001429C84B0
void sub_00000001429C8D90(void*, int);   // 0x00000001429C8D90
void sub_00000001429C8F40(Object_1429C8F40_1*, Object_1429C8F40*);   // 0x00000001429C8F40
extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014298F7A0
void sub_000000014298F7A0()
{
    Object_14298F7A0* pLocal1 = (Object_14298F7A0*)GImGui_00000001434F0E50;
    pLocal1->n00 || (_wassert(L"g.Initialized", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x100E), 0);
    if (pLocal1->n1A0C == pLocal1->n1A08)
    {
        return;
    }
    pLocal1->n1A14 && "Forgot to call ImGui::NewFrame()?" || (_wassert(L"g.WithinFrameScope && \"Forgot to call ImGui::NewFrame()?\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1013), 0);
    sub_00000001429AF430();
    Object_14298F7A0_1 tLocal2;
    if (pLocal1->p118 && (*(float*)((char*)pLocal1 + 12296) == 3.402823466e+38f || sub_00000001429A03A0(sub_000000014299FA20(&tLocal2, &pLocal1->f3008, &pLocal1->f3000)) > 9.99999975e-05f))
    {
        ((void (*)(int, int))pLocal1->p118)((int)pLocal1->f3000, (int)pLocal1->f3004);
        *(Object_14298F7A0_2*)&pLocal1->f3008 = *(Object_14298F7A0_2*)&*(long long*)((char*)pLocal1 + 12288);
    }
    pLocal1->n1A15 = 0;
    if (pLocal1->p1A80 && !pLocal1->p1A80->n80)
    {
        pLocal1->p1A80->n7E = 0;
    }
    sub_0000000142994530();
    sub_00000001429ADDB0();
    if (pLocal1->n1F9C)
    {
        unsigned char nLocal3 = pLocal1->n1FEA;
        bool nLocal4 = pLocal1->n1FC4 + 1 < pLocal1->n1A08 && (pLocal1->n1FA0 & 32 || !sub_000000014299B0C0(pLocal1->n1FA8));
        if (nLocal3 || nLocal4)
        {
            sub_00000001429A7F80();
        }
    }
    if (pLocal1->n1F9C && pLocal1->n1FA4 < pLocal1->n1A08 && !(pLocal1->n1FA0 & 1))
    {
        pLocal1->n1F9D = 1;
        sub_0000000142997730((void*)"...");
        pLocal1->n1F9D = 0;
    }
    pLocal1->n1A14 = 0;
    pLocal1->n1A0C = pLocal1->n1A08;
    sub_00000001429A36C0();
    void* pLocal5 = &pLocal1->n1A48;
    sub_00000001429C8D90(pLocal5, 0);
    void* pLocal6 = &pLocal1->n1A48;
    sub_00000001429C84B0(pLocal6, pLocal1->n1A28);
    int nLocal7 = 0;
    for (; nLocal7 != pLocal1->n1A28; ++nLocal7)
    {
        void* pLocal8 = &pLocal1->n1A28;
        Object_14298F7A0_5* pLocal9 = (Object_14298F7A0_5*)((Object_14298F7A0_4*)sub_00000001429C2380(pLocal8, nLocal7))->p00;
        if (pLocal9->n7E && pLocal9->n0C & 0x1000000)
        {
            continue;
        }
        sub_00000001429AA490(&pLocal1->n1A48, pLocal9);
    }
    pLocal1->n1A28 == pLocal1->n1A48 || (_wassert(L"g.Windows.Size == g.WindowsTempSortBuffer.Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x104C), 0);
    void* pLocal10 = &pLocal1->n1A28;
    sub_00000001429C8F40((Object_1429C8F40_1*)pLocal10, (Object_1429C8F40*)(&pLocal1->n1A48));
    pLocal1->n3B8 = pLocal1->n1A78;
    pLocal1->pA8->n00 = 0;
    pLocal1->f144 = 0.0f;
    pLocal1->f140 = 0.0f;
    void* pLocal11 = &pLocal1->n1558;
    sub_000000014298E830(pLocal11, 0);
    memset(&pLocal1->n34C, 0, 84);
}
