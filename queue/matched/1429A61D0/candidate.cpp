// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A61D0;
struct Object_1429A61D0
{
    char _unk0x00[0x18];
};
struct ImGuiContext
{
    char _unk0x00[0x1B20];
    unsigned char n1B20;                    // 0x1B20
    char _unk0x1B21[0xC7];
    int n1BE8;                              // 0x1BE8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298BCE0(void*);   // 0x000000014298BCE0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
float sub_00000001429979B0();   // 0x00000001429979B0
// iblis: differs its result is used here
bool sub_00000001429A6040(int, int);   // 0x00000001429A6040
int sub_0000000142A0F8C0(void*, void*, void*, ...);   // 0x0000000142A0F8C0

// 0x00000001429A61D0
unsigned char sub_00000001429A61D0(int nArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (!sub_00000001429A6040(nArg1, 0))
    {
        sub_000000014298BCE0(&pLocal1->n1B20);
        return 0;
    }
    Object_1429A61D0 tLocal2;
    if (nArg2 & 0x10000000)
        sub_0000000142A0F8C0(&tLocal2, (void*)20, (void*)"##Menu_%02d", pLocal1->n1BE8);
    else
        sub_0000000142A0F8C0(&tLocal2, (void*)20, (void*)"##Popup_%08x", nArg1);
    nArg2 |= 0x4000000;
    bool bLocal3 = sub_0000000142991060(&tLocal2, nullptr, nArg2);
    if (!bLocal3)
        sub_00000001429979B0();
    return bLocal3;
}
