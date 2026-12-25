// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1AC8];
    int ActiveId;                           // 0x1AC8
    int ActiveIdIsAlive;                    // 0x1ACC
    float f1AD0;                            // 0x1AD0
    bool b1AD4;                             // 0x1AD4
    unsigned char n1AD5;                    // 0x1AD5
    unsigned char n1AD6;                    // 0x1AD6
    unsigned char n1AD7;                    // 0x1AD7
    unsigned char n1AD8;                    // 0x1AD8
    char _unk0x1AD9[0x3];
    int n1ADC;                              // 0x1ADC
    int n1AE0;                              // 0x1AE0
    char _unk0x1AE4[0x4];
    void* p1AE8;                            // 0x1AE8
    char _unk0x1AF0[0x8];
    void* p1AF8;                            // 0x1AF8
    int n1B00;                              // 0x1B00
    char _unk0x1B04[0x14];
    int n1B18;                              // 0x1B18
    float f1B1C;                            // 0x1B1C
    char _unk0x1B20[0xE8];
    int n1C08;                              // 0x1C08
    char _unk0x1C0C[0x8];
    int n1C14;                              // 0x1C14
    int n1C18;                              // 0x1C18
    int n1C1C;                              // 0x1C1C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429A42E0
void sub_00000001429A42E0(int nArg1, void* pArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->b1AD4 = pLocal1->ActiveId != nArg1;
    if (pLocal1->b1AD4)
    {
        pLocal1->f1AD0 = 0.0f;
        pLocal1->n1AD6 = 0;
        pLocal1->n1AD7 = 0;
        if (nArg1 != 0)
        {
            pLocal1->n1B18 = nArg1;
            pLocal1->f1B1C = 0.0f;
        }
    }
    pLocal1->ActiveId = nArg1;
    pLocal1->n1AD5 = 0;
    pLocal1->p1AF8 = pArg2;
    pLocal1->n1AD8 = 0;
    if (nArg1 != 0)
    {
        pLocal1->ActiveIdIsAlive = nArg1;
        pLocal1->n1B00 = pLocal1->n1C08 != nArg1 && pLocal1->n1C14 != nArg1 && pLocal1->n1C18 != nArg1 && pLocal1->n1C1C != nArg1 ? 1 : 2;
    }
    pLocal1->n1ADC = 0;
    pLocal1->n1AE0 = 0;
    pLocal1->p1AE8 = nullptr;
}
