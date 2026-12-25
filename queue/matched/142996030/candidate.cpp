// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142996030;
struct Object_1429C3020;
struct Object_142996030
{
    int n00;                                // 0x00
    float af04[1];                          // 0x04
};
struct ImGuiContext
{
    char _unk0x00[0x1568];
    unsigned char n1568;                    // 0x1568
    char _unk0x1569[0x64F];
    unsigned char n1BB8;                    // 0x1BB8
};
struct Object_1429C3020
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001429B3A70(int);   // 0x00000001429B3A70
void* sub_00000001429C3020(Object_1429C3020*, void*);   // 0x00000001429C3020
void* sub_00000001429C6460(void*);   // 0x00000001429C6460
void sub_00000001429C7850(void*);   // 0x00000001429C7850

// 0x0000000142996030
void sub_0000000142996030(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    while (nArg1 > 0)
    {
        Object_142996030* pLocal2 = (Object_142996030*)sub_00000001429C6460(&pLocal1->n1BB8);
        Object_1429C3020* pLocal3 = (Object_1429C3020*)sub_00000001429B3A70(pLocal2->n00);
        float* pLocal4 = (float*)sub_00000001429C3020(pLocal3, &pLocal1->n1568);
        if (pLocal3->n00 == 8 && pLocal3->n04 == 1)
            pLocal4[0] = pLocal2->af04[0];
        else if (pLocal3->n00 == 8 && pLocal3->n04 == 2)
        {
            pLocal4[0] = pLocal2->af04[0];
            pLocal4[1] = pLocal2->af04[1];
        }
        sub_00000001429C7850(&pLocal1->n1BB8);
        --nArg1;
    }
}
