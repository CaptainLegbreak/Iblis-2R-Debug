// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142951A40;
struct Object_142951A40
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
};
struct ImGuiContext
{
    char _unk0x00[0x15B8];
    float f15B8;                            // 0x15B8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_0000000142951850(void*, void*, float, int, int, void*);   // 0x0000000142951850
int sub_000000014295F0D0(int, int);   // 0x000000014295F0D0
void sub_0000000142962180(void*, void*, int);   // 0x0000000142962180
int sub_00000001429702A0(int, int);   // 0x00000001429702A0
void* sub_000000014298C300();   // 0x000000014298C300
float sub_0000000142996440();   // 0x0000000142996440
float sub_0000000142996520();   // 0x0000000142996520
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142996A50();   // 0x0000000142996A50
void sub_0000000142996C10();   // 0x0000000142996C10
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_00000001429A5360(int, float);   // 0x00000001429A5360
void* sub_00000001429A9530(void*, void*);   // 0x00000001429A9530

// 0x0000000142951A40
bool sub_0000000142951A40(void* pArg1, int* pArg2, int* pArg3, float fArg4, int nArg5, int nArg6, void* pArg7, void* pArg8)
{
    Object_142951A40* pLocal1 = (Object_142951A40*)sub_000000014298C300();
    if (pLocal1->n83)
        return false;
    ImGuiContext* pLocal2 = GImGui_00000001434F0E50;
    sub_0000000142997410(pArg1);
    sub_0000000142996A50();
    sub_00000001429A5360(2, sub_0000000142996520());
    void* pLocal3 = pArg7;
    unsigned char nLocal4 = sub_0000000142951850((void*)"##min", pArg2, fArg4, nArg5 >= nArg6 ? 0x80000000 : nArg5, nArg5 >= nArg6 ? *pArg3 : sub_000000014295F0D0(nArg6, *pArg3), pLocal3);
    sub_0000000142996440();
    sub_0000000142996790(0.0f, pLocal2->f15B8);
    int nLocal5 = nLocal4;
    nLocal4 = (unsigned char)(nLocal5 | sub_0000000142951850((void*)"##max", pArg3, fArg4, nArg5 >= nArg6 ? *pArg2 : sub_00000001429702A0(nArg5, *pArg2), nArg5 >= nArg6 ? 0x7FFFFFFF : nArg6, pArg8 ? pArg8 : pArg7));
    sub_0000000142996440();
    sub_0000000142996790(0.0f, pLocal2->f15B8);
    sub_0000000142962180(pArg1, sub_00000001429A9530(pArg1, nullptr), 0);
    sub_0000000142996C10();
    sub_00000001429975D0();
    return *(bool*)&nLocal4;
}
