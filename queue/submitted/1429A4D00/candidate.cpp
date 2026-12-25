// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A4D00;
struct Object_1429A4D00_1;
struct Object_1429A4D00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_1429A4D00
{
    char _unk0x00[0x1B8];
    int n1B8;                               // 0x1B8
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429A4D00* CurrentWindow;        // 0x1A80
    Object_1429A4D00* p1A88;                // 0x1A88
    char _unk0x1A90[0x24];
    int HoveredId;                          // 0x1AB4
    unsigned char HoveredIdAllowOverlap;    // 0x1AB8
    char _unk0x1AB9[0x3];
    int HoveredIdPreviousFrame;             // 0x1ABC
    char _unk0x1AC0[0x8];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x9];
    unsigned char n1AD5;                    // 0x1AD5
    char _unk0x1AD6[0x179];
    unsigned char n1C4F;                    // 0x1C4F
    char _unk0x1C50[0x142C];
    unsigned char n307C;                    // 0x307C
    char _unk0x307D[0x3];
    int n3080;                              // 0x3080
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_0000000142999F00();   // 0x0000000142999F00
bool sub_000000014299B2E0(void*, void*, unsigned char);   // 0x000000014299B2E0
void sub_00000001429A46C0(unsigned int);   // 0x00000001429A46C0
bool sub_00000001429B3AD0(void*, int);   // 0x00000001429B3AD0
void sub_00000001429CCB70(void*, void*, void*, int, float, int, float);   // 0x00000001429CCB70

// 0x00000001429A4D00
bool sub_00000001429A4D00(Object_1429A4D00_1* pArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->HoveredId != 0 && pLocal1->HoveredId != nArg2 && !pLocal1->HoveredIdAllowOverlap)
        return false;
    Object_1429A4D00* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal1->p1A88 != pLocal2)
        return false;
    if (pLocal1->ActiveId != 0 && pLocal1->ActiveId != nArg2 && !pLocal1->n1AD5)
        return false;
    if (!sub_000000014299B2E0(&pArg1->n00, &pArg1->n08, 1))
        return false;
    if (pLocal1->n1C4F || !sub_00000001429B3AD0(pLocal2, 0))
        return false;
    if (pLocal2->n1B8 & 4)
        return false;
    if (nArg2 != 0)
    {
        sub_00000001429A46C0(nArg2);
        if (pLocal1->n307C && pLocal1->HoveredIdPreviousFrame == nArg2)
        {
            void* pLocal3 = sub_0000000142999F00();
            sub_00000001429CCB70(pLocal3, &pArg1->n00, &pArg1->n08, -16711681, 0.0f, 15, 1.0f);
        }
        if (pLocal1->n3080 == nArg2)
            __debugbreak();
    }
    return true;
}
