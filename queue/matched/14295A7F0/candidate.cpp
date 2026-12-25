// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_14295A7F0)(void*, int, void*);
struct ImGuiContext;
struct ImVec2;
struct Object_1403D4670;
struct Object_1405D9C30;
struct Object_14295A7F0;
struct Object_14295A7F0
{
    char _unk0x00[0x114];
    int n114;                               // 0x114
};
struct Object_1405D9C30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[2];
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14295A7F0* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001405D94D0(void*, int, float);   // 0x00000001405D94D0
int sub_00000001405D9C30(Object_1405D9C30*);   // 0x00000001405D9C30
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
bool sub_000000014295ACB0(void*, int, int);   // 0x000000014295ACB0
float sub_000000014295AD80();   // 0x000000014295AD80
float sub_0000000142997330();   // 0x0000000142997330
void sub_0000000142997560(int);   // 0x0000000142997560
void sub_00000001429975D0();   // 0x00000001429975D0
float sub_0000000142999430();   // 0x0000000142999430
bool sub_000000014299E300(void*);   // 0x000000014299E300
void sub_00000001429A4790(int);   // 0x00000001429A4790

// 0x000000014295A7F0
bool sub_000000014295A7F0(void* pArg1, int* pArg2, Fn_14295A7F0 pArg3, void* pArg4, int nArg5, int nArg6)
{
    if (!sub_000000014295ACB0(pArg1, nArg5, nArg6))
        return false;
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    bool bLocal2 = false;
    Object_1405D9C30 tLocal3;
    sub_00000001405D94D0(&tLocal3, nArg5, sub_0000000142997330());
    while (sub_000000014299E300(&tLocal3))
    {
        for (int nLocal4 = tLocal3.n00; nLocal4 < tLocal3.n04; ++nLocal4)
        {
            bool bLocal5 = nLocal4 == *pArg2 ? true : false;
            void* pLocal6;
            if (!pArg3(pArg4, nLocal4, &pLocal6))
                pLocal6 = (void*)"*Unknown item*";
            sub_0000000142997560(nLocal4);
            void* pLocal7;
            ImVec2* pLocal8 = (ImVec2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f);
            void* pLocal9 = pLocal6;
            if (sub_0000000142959ED0((char const*)pLocal9, bLocal5, 0, *pLocal8))
            {
                *pArg2 = nLocal4;
                bLocal2 = true;
            }
            if (bLocal5)
                sub_0000000142999430();
            sub_00000001429975D0();
        }
    }
    sub_000000014295AD80();
    if (bLocal2)
        sub_00000001429A4790(pLocal1->CurrentWindow->n114);
    bool bLocal10 = bLocal2;
    sub_00000001405D9C30(&tLocal3);
    return bLocal10;
}
