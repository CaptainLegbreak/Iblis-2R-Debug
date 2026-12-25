// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_142962F70;
struct Object_142962F70_1;
struct Object_1429A3430;
struct Object_142962F70_1
{
    void* _unk0x00[2];
};
struct Object_142962F70
{
    void* _unk0x00[2];
};
struct ImGuiContext
{
    char _unk0x00[0x15A0];
    unsigned char n15A0;                    // 0x15A0
    char _unk0x15A1[0x387];
    float f1928;                            // 0x1928
    char _unk0x192C[0x154];
    Object_1429A3430* CurrentWindow;        // 0x1A80
};
struct Object_1429A3430
{
    char _unk0x00[0x81];
    unsigned char n81;                      // 0x81
    char _unk0x82[0x22E];
    void* p2B0;                             // 0x2B0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E600(void*, void*, float);   // 0x000000014295E600
void* sub_000000014295E650(void*, void*, void*);   // 0x000000014295E650
bool sub_00000001429649A0(void*, int, void*, void*, int);   // 0x00000001429649A0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C200(void*, void*);   // 0x000000014298C200
int sub_0000000142996220(int, float);   // 0x0000000142996220
bool sub_00000001429997E0();   // 0x00000001429997E0
bool sub_000000014299B5B0(int, float);   // 0x000000014299B5B0
void sub_00000001429A3430(Object_1429A3430*);   // 0x00000001429A3430
bool sub_00000001429A4B20(void*, int, void*);   // 0x00000001429A4B20
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429CD2F0(void*, void*, float, int, int);   // 0x00000001429CD2F0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429D6E10(void*, void*, int, int, float);   // 0x00000001429D6E10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142962F70
bool sub_0000000142962F70(int nArg1, void* pArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A3430* pLocal2 = pLocal1->CurrentWindow;
    void* pLocal3;
    void* pLocal4 = sub_000000014295E600(&pLocal3, &pLocal1->n15A0, 2.0f);
    void* pLocal5;
    void* pLocal6;
    void* pLocal7 = sub_000000014295E650(&pLocal5, pArg2, sub_00000001403D4670((Object_1403D4670*)(&pLocal6), pLocal1->f1928, pLocal1->f1928));
    void* pLocal8;
    Object_142962F70 tLocal9;
    sub_000000014298B1B0(&tLocal9, pArg2, sub_000000014295E650(&pLocal8, pLocal7, pLocal4));
    sub_00000001429A4B20(&tLocal9, nArg1, nullptr);
    unsigned char nLocal10;
    unsigned char nLocal11;
    bool bLocal12 = sub_00000001429649A0(&tLocal9, nArg1, &nLocal11, &nLocal10, 0);
    int nLocal13 = sub_0000000142996220(nLocal10 && nLocal11 ? 23 : nLocal11 ? 22 : 21, 1.0f);
    int nLocal14 = sub_0000000142996220(0, 1.0f);
    void* pLocal15;
    sub_000000014298C200(&tLocal9, &pLocal15);
    if (nLocal11 || nLocal10)
    {
        void* pLocal16 = pLocal2->p2B0;
        sub_00000001429CD2F0(pLocal16, &pLocal15, pLocal1->f1928 * 0.5f + 1.0f, nLocal13, 12);
    }
    int nLocal17;
    if (pLocal2->n81)
        nLocal17 = 1;
    else
        nLocal17 = 3;
    Object_142962F70_1 tLocal18;
    void* pLocal19 = *(void**)sub_000000014295E650(&tLocal18, &tLocal9, &pLocal1->n15A0);
    void* pLocal20 = pLocal2->p2B0;
    sub_00000001429D6E10(pLocal20, pLocal19, nLocal14, nLocal17, 1.0f);
    if (sub_00000001429997E0() && sub_000000014299B5B0(0, -1.0f))
        sub_00000001429A3430(pLocal2);
    return bLocal12;
}
