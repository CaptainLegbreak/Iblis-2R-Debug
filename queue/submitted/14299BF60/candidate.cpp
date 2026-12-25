// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14299BF60)(void*, void*, void*);
struct ImGuiContext;
struct Object_14299BF60;
struct Object_14299BF60
{
    char _unk0x00[0x38];
    Fn_14299BF60 p38;                       // 0x38
};
struct ImGuiContext
{
    char _unk0x00[0x3014];
    float f3014;                            // 0x3014
    unsigned char n3018;                    // 0x3018
    char _unk0x3019[0xF];
    int n3028;                              // 0x3028
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298E7D0(void*, int);   // 0x000000014298E7D0
int sub_000000014298EA10(int*);   // 0x000000014298EA10
void* sub_00000001429C2560(void*, int);   // 0x00000001429C2560
void* sub_00000001429C65D0(void*);   // 0x00000001429C65D0
void sub_00000001429C7920(void*, void*);   // 0x00000001429C7920

// 0x000000014299BF60
void* sub_000000014299BF60(void** pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->f3014 = 0.0f;
    void* pLocal2 = &pLocal1->n3018;
    sub_000000014298E7D0(pLocal2, 0);
    void* pLocal3 = &pLocal1->n3018;
    unsigned char nLocal4 = 0;
    sub_00000001429C7920(pLocal3, &nLocal4);
    for (int nLocal5 = 0; nLocal5 < pLocal1->n3028; ++nLocal5)
    {
        void* pLocal6 = &pLocal1->n3028;
        Object_14299BF60* pLocal7 = (Object_14299BF60*)sub_00000001429C2560(pLocal6, nLocal5);
        pLocal7->p38(pLocal1, pLocal7, &pLocal1->n3018);
    }
    if (pArg1)
        *pArg1 = (void*)(long long)sub_000000014298EA10((int*)(&pLocal1->n3018));
    return sub_00000001429C65D0(&pLocal1->n3018);
}
