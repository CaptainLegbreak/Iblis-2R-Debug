// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct Object_142959800;
struct Object_142959800_1;
struct Object_142959800_2;
struct Object_142959800
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
};
struct Object_142959800_1
{
    char _unk0x00[0x3278];
    unsigned char n3278;                // 0x3278
};
struct Object_142959800_2
{
    unsigned char n00;                  // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_0000000142966A30(unsigned int, int, char const*, char const*);   // 0x0000000142966A30
void* sub_000000014298C300();   // 0x000000014298C300
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
int sub_0000000142A0F960(unsigned char*, long long, void*, void*);   // 0x0000000142A0F960

// 0x0000000142959800
bool sub_0000000142959800(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_142959800* pLocal1 = (Object_142959800*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return false;
    }
    Object_142959800_1* pLocal2 = (Object_142959800_1*)GImGui_00000001434F0E50;
    void* pLocal3 = (char*)pLocal2 + sub_0000000142A0F960(&pLocal2->n3278, 0xC01, pArg3, pArg4) + 12920;
    return sub_0000000142966A30(sub_00000001429A1930((ImGuiWindow*)pLocal1, (char const*)pArg1, 0), nArg2, (char const*)(&((Object_142959800_2*)(&pLocal2->n3278))->n00), (char const*)pLocal3);
}
