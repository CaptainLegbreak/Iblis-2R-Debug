// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069A870;
struct Widget;
struct Object_14069A870
{
    char _unk0x00[0x90];
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_000000014069B370(void*, void*);   // 0x000000014069B370
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014069A870
void sub_000000014069A870(Widget* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_14069A870 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12)))
        sub_000000014069B370(pArg1, pArg2);
    pArg1->OnMessage(pArg2);
}
