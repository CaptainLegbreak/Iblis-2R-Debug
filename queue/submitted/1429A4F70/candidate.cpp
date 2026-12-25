// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A4F70;
struct Object_1429A4F70
{
    char _unk0x00[0x1B0];
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    int n1B8;                               // 0x1B8
};
struct ImGuiContext
{
    char _unk0x00[0x149];
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x197E];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x14C];
    int n1C18;                              // 0x1C18
    char _unk0x1C1C[0x134];
    Object_1429A4F70* p1D50;                // 0x1D50
    Object_1429A4F70* p1D58;                // 0x1D58
    int n1D60;                              // 0x1D60
    int n1D64;                              // 0x1D64
    char _unk0x1D68[0x4];
    int n1D6C;                              // 0x1D6C
    unsigned char n1D70;                    // 0x1D70
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A4650();   // 0x00000001429A4650
bool sub_00000001429C3360(int);   // 0x00000001429C3360

// 0x00000001429A4F70
bool sub_00000001429A4F70(Object_1429A4F70* pArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    unsigned char nLocal2 = !(pArg1->n1B8 & 5) ? true : false;
    ++pArg1->n1B0;
    if (nLocal2)
        ++pArg1->n1B4;
    if (pLocal1->ActiveId == nArg2 && pLocal1->n1D70 && !sub_00000001429C3360(0) && !pLocal1->p1D58)
    {
        pLocal1->p1D58 = pArg1;
        pLocal1->n1D6C = pArg1->n1B4 + (pLocal1->n149 ? nLocal2 ? -1 : 0 : 1);
    }
    if (pLocal1->p1D50 == pArg1)
    {
        if (pArg1->n1B0 == pLocal1->n1D60)
            return true;
        if (nLocal2 && pArg1->n1B4 == pLocal1->n1D64)
        {
            pLocal1->n1C18 = nArg2;
            return true;
        }
        if (pLocal1->ActiveId == nArg2)
            sub_00000001429A4650();
    }
    return false;
}
