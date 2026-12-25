// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429C2CE0;
struct Object_1429A7F80;
struct Object_1429A7F80
{
    char _unk0x00[0x1F9C];
    unsigned char n1F9C;                // 0x1F9C
    char _unk0x1F9D[0x13];
    unsigned char n1FB0;                // 0x1FB0
    char _unk0x1FB1[0x53];
    int n2004;                          // 0x2004
    float f2008;                        // 0x2008
    int n200C;                          // 0x200C
    int n2010;                          // 0x2010
    int n2014;                          // 0x2014
    char _unk0x2018[0x8];
    unsigned char n2020;                // 0x2020
    char _unk0x2021[0xF];
    unsigned char n2030;                // 0x2030
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429C2CE0(Object_1429C2CE0*);   // 0x00000001429C2CE0
void sub_00000001429C66E0(void*);   // 0x00000001429C66E0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001429A7F80
void* sub_00000001429A7F80()
{
    Object_1429A7F80* pLocal1 = (Object_1429A7F80*)GImGui_00000001434F0E50;
    pLocal1->n1F9C = 0;
    sub_00000001429C2CE0((Object_1429C2CE0*)(&pLocal1->n1FB0));
    pLocal1->n2004 = 0;
    pLocal1->n2010 = 0;
    pLocal1->n200C = 0;
    pLocal1->f2008 = 3.402823466e+38f;
    pLocal1->n2014 = -1;
    sub_00000001429C66E0(&pLocal1->n2020);
    return memset(&pLocal1->n2030, 0, 16);
}
