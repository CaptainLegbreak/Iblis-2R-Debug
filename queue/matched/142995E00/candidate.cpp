// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142995E00;
struct Object_142995E00_1;
struct Object_142995E00_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_142995E00
{
    int n00;                                // 0x00
    Object_142995E00_1 t04;                 // 0x04
};
#pragma pack(pop)
struct ImGuiContext
{
    char _unk0x00[0x1620];
    Object_142995E00_1 at1620[1];           // 0x1620
    char _unk0x1630[0x578];
    unsigned char n1BA8;                    // 0x1BA8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001429C63A0(void*);   // 0x00000001429C63A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429C7730(void*);   // 0x00000001429C7730

// 0x0000000142995E00
void sub_0000000142995E00(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    while (nArg1 > 0)
    {
        Object_142995E00* pLocal2 = (Object_142995E00*)sub_00000001429C63A0(&pLocal1->n1BA8);
        pLocal1->at1620[pLocal2->n00] = pLocal2->t04;
        sub_00000001429C7730(&pLocal1->n1BA8);
        --nArg1;
    }
}
