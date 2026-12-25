// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F116A0;
struct Object_143F116A0_1;
struct Object_143F116A0_2;
struct Widget;
struct Object_143F116A0_2
{
    char _unk0x00[0x90];
};
struct Object_143F116A0_1
{
    char _unk0x00[0x90];
};
struct Object_143F116A0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0

// 0x0000000143F116A0
void sub_0000000143F116A0(Widget* pArg1, Object_143F116A0* pArg2)
{
    Object_143F116A0* pLocal1 = pArg2;
    Object_143F116A0_1 tLocal2;
    Object_143F116A0_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal3, (void*)"HelpButtonPanelMessage", (void*)22)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"OpenHelp", (void*)8))))
    {
        sub_00000001419C67D0((void*)"Help Menu", 1);
        sub_00000001404035B0(27, 0);
        sub_00000001404035E0(28, 0);
        return;
    }
    pArg1->OnMessage(pArg2);
}
