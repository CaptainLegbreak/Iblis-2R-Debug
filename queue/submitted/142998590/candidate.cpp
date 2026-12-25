// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142998590;
struct Object_1429A1BB0;
struct Object_1429A1BB0_2;
struct Object_1429A4D00_1;
struct Object_142998590
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct ImGuiContext
{
    char _unk0x00[0x138];
    unsigned char an138[1];                 // 0x138
    char _unk0x139[0x2EF];
    unsigned char an428[1];                 // 0x428
    char _unk0x429[0x15DF];
    int n1A08;                              // 0x1A08
    char _unk0x1A0C[0x74];
    Object_1429A1BB0* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x40];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x9];
    bool b1AD5;                             // 0x1AD5
    char _unk0x1AD6[0x6];
    int n1ADC;                              // 0x1ADC
    int n1AE0;                              // 0x1AE0
    char _unk0x1AE4[0x4];
    void* p1AE8;                            // 0x1AE8
    char _unk0x1AF0[0x8];
    Object_1429A1BB0* p1AF8;                // 0x1AF8
    char _unk0x1B00[0x49C];
    unsigned char n1F9C;                    // 0x1F9C
    unsigned char n1F9D;                    // 0x1F9D
    char _unk0x1F9E[0x2];
    int n1FA0;                              // 0x1FA0
    int n1FA4;                              // 0x1FA4
    int n1FA8;                              // 0x1FA8
    char _unk0x1FAC[0x4];
    unsigned char n1FB0;                    // 0x1FB0
    char _unk0x1FB1[0x53];
    int n2004;                              // 0x2004
    char _unk0x2008[0x8];
    int n2010;                              // 0x2010
};
struct Object_1429A1BB0
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x18];
    int n9C;                                // 0x9C
    char _unk0xA0[0x20];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x53];
    int n114;                               // 0x114
    int n118;                               // 0x118
    unsigned char n11C;                     // 0x11C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298D560(void*);   // 0x000000014298D560
void sub_00000001429976D0();   // 0x00000001429976D0
bool sub_000000014299B5B0(int, float);   // 0x000000014299B5B0
int sub_000000014299E710(void*, void*, int);   // 0x000000014299E710
int sub_00000001429A1BB0(Object_1429A1BB0*, Object_1429A1BB0_2*);   // 0x00000001429A1BB0
void sub_00000001429A2340(void*);   // 0x00000001429A2340
void sub_00000001429A42E0(int, void*);   // 0x00000001429A42E0
bool sub_00000001429A4D00(Object_1429A4D00_1*, int);   // 0x00000001429A4D00
void* sub_00000001429A7F80();   // 0x00000001429A7F80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142998590
bool sub_0000000142998590(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A1BB0* pLocal2 = pLocal1->CurrentWindow;
    bool bLocal3 = false;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (!(nArg1 & 0x10))
    {
        nLocal4 = pLocal2->n114;
        if (nLocal4 != 0 && pLocal1->ActiveId != nLocal4)
            return false;
        if (!pLocal1->an138[nLocal6])
            return false;
        if (nLocal4 == 0)
        {
            if (!(nArg1 & 8))
            {
                (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x23C4), 0));
                return false;
            }
            if (!(pLocal2->n118 & 1) && (pLocal1->ActiveId == 0 || pLocal1->p1AF8 != pLocal2))
                return false;
            int nLocal7 = sub_00000001429A1BB0(pLocal2, (Object_1429A1BB0_2*)(&pLocal2->n11C));
            pLocal2->n114 = nLocal7;
            nLocal4 = nLocal7;
            bool bLocal8 = sub_00000001429A4D00((Object_1429A4D00_1*)(&pLocal2->n11C), nLocal4);
            if (bLocal8 && pLocal1->an428[nLocal6])
            {
                sub_00000001429A42E0(nLocal4, pLocal2);
                sub_00000001429A2340(pLocal2);
            }
            if (pLocal1->ActiveId == nLocal4)
                pLocal1->b1AD5 = bLocal8;
        }
        else
            pLocal1->b1AD5 = false;
        if (pLocal1->ActiveId != nLocal4)
            return false;
        nLocal5 = *(int*)sub_000000014298D560(&pLocal2->nC0);
        bLocal3 = sub_000000014299B5B0(nLocal6, -1.0f);
        pLocal1->n1ADC = -1;
        pLocal1->n1AE0 = -1;
        pLocal1->p1AE8 = (void*)-1;
    }
    else
    {
        pLocal2 = nullptr;
        nLocal4 = sub_000000014299E710((void*)"#SourceExtern", nullptr, 0);
        bLocal3 = true;
    }
    if (bLocal3)
    {
        if (!pLocal1->n1F9C)
        {
            (void)(nLocal4 != 0 || (_wassert((wchar_t const*)L"source_id != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x23F3), 0));
            sub_00000001429A7F80();
            Object_142998590* pLocal9 = (Object_142998590*)(&pLocal1->n1FB0);
            pLocal9->n0C = nLocal4;
            pLocal9->n10 = nLocal5;
            pLocal1->n1F9C = 1;
            pLocal1->n1FA0 = nArg1;
            pLocal1->n1FA8 = nLocal6;
        }
        pLocal1->n1FA4 = pLocal1->n1A08;
        pLocal1->n1F9D = 1;
        if (!(nArg1 & 1))
        {
            sub_00000001429976D0();
            if (pLocal1->n2010 != 0 && pLocal1->n2004 & 0x1000)
            {
                Object_1429A1BB0* pLocal10 = pLocal1->CurrentWindow;
                pLocal10->n83 = 1;
                pLocal10->n9C = 1;
            }
        }
        if (!(nArg1 & 2) && !(nArg1 & 0x10))
            pLocal2->n118 &= -2;
        return true;
    }
    return false;
}
