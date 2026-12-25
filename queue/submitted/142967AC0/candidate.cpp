// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142967AC0;
struct Object_142967AC0
{
    char _unk0x00[0x180];
    int n180;                               // 0x180
    char _unk0x184[0x14];
    void* p198;                             // 0x198
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142967AC0* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x108];
    int n1B90;                              // 0x1B90
    char _unk0x1B94[0x8];
    int n1B9C;                              // 0x1B9C
    bool b1BA0;                             // 0x1BA0
    char _unk0x1BA1[0x14A7];
    unsigned char n3048;                    // 0x3048
    char _unk0x3049[0x27];
    int n3070;                              // 0x3070
    int n3074;                              // 0x3074
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_000000014299DC40(void*, int, int);   // 0x000000014299DC40
void sub_000000014299DCB0(void*, int, int);   // 0x000000014299DCB0

// 0x0000000142967AC0
bool sub_0000000142967AC0(int nArg1, int nArg2)
{
    if (nArg2 & 0x100)
        return true;
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142967AC0* pLocal2 = pLocal1->CurrentWindow;
    void* pLocal3 = pLocal2->p198;
    bool bLocal4;
    if (pLocal1->n1B90 & 2)
    {
        if (pLocal1->n1B9C & 1)
        {
            bLocal4 = pLocal1->b1BA0;
            sub_000000014299DCB0(pLocal3, nArg1, bLocal4);
        }
        else
        {
            int nLocal5 = sub_000000014299DC40(pLocal3, nArg1, -1);
            if (nLocal5 == -1)
            {
                bLocal4 = pLocal1->b1BA0;
                sub_000000014299DCB0(pLocal3, nArg1, bLocal4);
            }
            else
                bLocal4 = nLocal5 != 0;
        }
    }
    else
        bLocal4 = sub_000000014299DC40(pLocal3, nArg1, nArg2 & 0x20 ? 1 : 0) != 0;
    if (pLocal1->n3048 && !(nArg2 & 0x10) && pLocal2->n180 - pLocal1->n3070 < pLocal1->n3074)
        bLocal4 = true;
    return bLocal4;
}
