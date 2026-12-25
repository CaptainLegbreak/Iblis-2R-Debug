// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429952E0;
struct Object_1429952E0
{
    char _unk0x00[0x1B20];
    int n1B20;                          // 0x1B20
    char _unk0x1B24[0x5C];
    float f1B80;                        // 0x1B80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429952E0
void sub_00000001429952E0(float fArg1)
{
    Object_1429952E0* pLocal1 = (Object_1429952E0*)GImGui_00000001434F0E50;
    pLocal1->n1B20 |= 64;
    pLocal1->f1B80 = fArg1;
}
