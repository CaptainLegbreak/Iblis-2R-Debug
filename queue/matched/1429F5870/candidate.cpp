// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429F5870;
struct Object_1429F5870
{
    char _unk0x00[0xAC];
    unsigned char nAC;                      // 0xAC
};

float sub_000000014294E920(void*, ...);   // 0x000000014294E920
void* sub_000000014298EB80();   // 0x000000014298EB80
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0

// 0x00000001429F5870
void sub_00000001429F5870()
{
    Object_1429F5870* pLocal1 = (Object_1429F5870*)sub_000000014298EB80();
    sub_000000014294E920((void*)"Double-click on title bar to collapse window.");
    sub_000000014294E920((void*)"Click and drag on lower corner to resize window\n(double-click to auto fit window to its contents).");
    sub_000000014294E920((void*)"CTRL+Click on a slider or drag box to input value as text.");
    sub_000000014294E920((void*)"TAB/SHIFT+TAB to cycle through keyboard editable fields.");
    if (pLocal1->nAC)
        sub_000000014294E920((void*)"CTRL+Mouse Wheel to zoom window contents.");
    sub_000000014294E920((void*)"While inputing text:\n");
    sub_00000001429968F0(0.0f);
    sub_000000014294E920((void*)"CTRL+Left/Right to word jump.");
    sub_000000014294E920((void*)"CTRL+A or double-click to select all.");
    sub_000000014294E920((void*)"CTRL+X/C/V to use clipboard cut/copy/paste.");
    sub_000000014294E920((void*)"CTRL+Z,CTRL+Y to undo/redo.");
    sub_000000014294E920((void*)"ESCAPE to revert.");
    sub_000000014294E920((void*)"You can apply arithmetic operators +,*,/ on numerical values.\nUse +- to subtract.");
    sub_00000001429969A0(0.0f);
    sub_000000014294E920((void*)"With keyboard navigation enabled:");
    sub_00000001429968F0(0.0f);
    sub_000000014294E920((void*)"Arrow keys to navigate.");
    sub_000000014294E920((void*)"Space to activate a widget.");
    sub_000000014294E920((void*)"Return to input text into a widget.");
    sub_000000014294E920((void*)"Escape to deactivate a widget, close popup, exit child window.");
    sub_000000014294E920((void*)"Alt to jump to the menu layer of a window.");
    sub_000000014294E920((void*)"CTRL+Tab to select a window.");
    sub_00000001429969A0(0.0f);
}
