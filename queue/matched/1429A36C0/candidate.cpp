// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A3430;
struct Object_1429A36C0;
struct Object_1429A36C0_1;
struct Object_1429A36C0_2;
struct Object_1429A36C0_2
{
    void* _unk0x00[3];
};
struct Object_1429A36C0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x80];
    int n90;                                // 0x90
};
struct Object_1429A36C0
{
    char _unk0x00[0x84];
    unsigned char n84;                      // 0x84
};
#pragma pack(push, 1)
struct ImGuiContext
{
    char _unk0x00[0xCC];
    unsigned char nCC;                      // 0xCC
    char _unk0xCD[0x307];
    void* ap3D4[1];                         // 0x3D4
    char _unk0x3DC[0x4C];
    unsigned char an428[1];                 // 0x428
    char _unk0x429[0x15FF];
    int n1A28;                              // 0x1A28
    char _unk0x1A2C[0x5C];
    Object_1429A3430* p1A88;                // 0x1A88
    Object_1429A36C0_1* p1A90;              // 0x1A90
    void* p1A98;                            // 0x1A98
    char _unk0x1AA0[0x14];
    int HoveredId;                          // 0x1AB4
    char _unk0x1AB8[0x10];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x12C];
    Object_1429A36C0* p1BF8;                // 0x1BF8
};
#pragma pack(pop)

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_000000014298BEC0(void*, void*);   // 0x000000014298BEC0
void sub_00000001429A2340(void*);   // 0x00000001429A2340
void sub_00000001429A3430(Object_1429A3430*);   // 0x00000001429A3430
void sub_00000001429A5EA0(void*, unsigned char);   // 0x00000001429A5EA0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001429A6040(int, int);   // 0x00000001429A6040
void* sub_00000001429A64A0();   // 0x00000001429A64A0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void* sub_00000001429C5920(void*, void*);   // 0x00000001429C5920

// 0x00000001429A36C0
void sub_00000001429A36C0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->ActiveId != 0 || pLocal1->HoveredId != 0)
        return;
    if (pLocal1->p1BF8 && pLocal1->p1BF8->n84)
        return;
    if (pLocal1->an428[0])
    {
        Object_1429A36C0_1* pLocal2 = pLocal1->p1A90;
        unsigned char nLocal3 = pLocal2 && pLocal2->n0C & 0x4000000 && !sub_00000001429A6040(pLocal2->n90, 256) ? true : false;
        if (pLocal2 && !nLocal3)
        {
            sub_00000001429A3430(pLocal1->p1A88);
            Object_1429A36C0_2 tLocal4;
            void* pLocal5;
            if (pLocal1->nCC && !(pLocal2->n0C & 1) && !(pLocal5 = sub_00000001429C5920(pLocal2, &tLocal4), sub_000000014298BEC0(pLocal5, &pLocal1->ap3D4[0])))
                pLocal1->p1A98 = nullptr;
        }
        else if (pLocal2 && pLocal1->p1BF8 && !sub_00000001429A64A0())
            sub_00000001429A2340(nullptr);
    }
    if (pLocal1->an428[1])
    {
        Object_1429A3430* pLocal6 = (Object_1429A3430*)sub_00000001429A64A0();
        unsigned char nLocal7 = 0;
        if (!pLocal6)
            nLocal7 = 1;
        for (int nLocal8 = pLocal1->n1A28 - 1; nLocal8 >= 0 && !nLocal7; --nLocal8)
        {
            void* pLocal9 = &pLocal1->n1A28;
            Object_1429A3430* pLocal10 = *(Object_1429A3430**)sub_00000001429C2380(pLocal9, nLocal8);
            if (pLocal10 == pLocal6)
                break;
            if (pLocal10 == pLocal1->p1A88)
                nLocal7 = 1;
        }
        sub_00000001429A5EA0(nLocal7 ? pLocal1->p1A88 : pLocal6, 1);
    }
}
