// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429C2F40;
struct Object_1429C2F40_1;
struct Object_1429C2F40_2;
struct Object_1429C2F40
{
    char _unk0x00[0xA8];
    Object_1429C2F40_1* pA8;            // 0xA8
    char _unk0xB0[0x8];
    void* pB8;                          // 0xB8
};
struct Object_1429C2F40_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1429C2F40_2
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001429C2320(void*, int);   // 0x00000001429C2320

// 0x00000001429C2F40
void* sub_00000001429C2F40()
{
    Object_1429C2F40* pLocal2 = (Object_1429C2F40*)GImGui_00000001434F0E50;
    void* pLocal1;
    if (pLocal2->pB8)
    {
        pLocal1 = pLocal2->pB8;
    }
    else
    {
        void* pLocal3 = &pLocal2->pA8->n40;
        pLocal1 = ((Object_1429C2F40_2*)sub_00000001429C2320(pLocal3, 0))->p00;
    }
    return pLocal1;
}
