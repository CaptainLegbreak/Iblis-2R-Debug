// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142995D60;
struct Object_14299A5C0;
struct Object_14299A5C0_1;
struct Object_14299A5C0_1
{
    char _unk0x00[0x10];
};
struct Object_14299A5C0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    float f40;                              // 0x40
    float f44;                              // 0x44
    char _unk0x48[0x70];
    Object_14299A5C0_1 atB8[1];             // 0xB8
};
struct ImGuiContext
{
    char _unk0x00[0x1568];
    unsigned char n1568;                    // 0x1568
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_0000000142994750(int, void*, unsigned char, int);   // 0x0000000142994750
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
float sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142995F60(int, void*);   // 0x0000000142995F60
float sub_0000000142996030(int);   // 0x0000000142996030

// 0x000000014299A5C0
bool sub_000000014299A5C0(int nArg1, void* pArg2, int nArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14299A5C0* pLocal2 = (Object_14299A5C0*)(&pLocal1->n1568);
    sub_0000000142995D60(3, (Object_142995D60*)(&pLocal2->atB8[7]));
    sub_0000000142995E90(6, pLocal2->f40);
    sub_0000000142995E90(7, pLocal2->f44);
    sub_0000000142995F60(1, &pLocal2->n38);
    bool bLocal3 = sub_0000000142994750(nArg1, pArg2, 1, nArg3 | 0x10004);
    sub_0000000142996030(3);
    sub_0000000142995E00(1);
    return bLocal3;
}
