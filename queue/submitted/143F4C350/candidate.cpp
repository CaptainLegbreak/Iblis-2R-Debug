// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F4C350;
struct Object_143F4C350_1;
struct Object_143F4C350_2;
struct Widget;
struct Object_143F4C350_2
{
    char _unk0x00[0x90];
};
struct Object_143F4C350_1
{
    char _unk0x00[0x90];
};
struct Object_143F4C350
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
void sub_0000000143F4CC30(void*);   // 0x0000000143F4CC30

// 0x0000000143F4C350
void sub_0000000143F4C350(Widget* pArg1, Object_143F4C350* pArg2)
{
    Object_143F4C350* pLocal1 = pArg2;
    Object_143F4C350_1 tLocal2;
    Object_143F4C350_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal3, (void*)"SystemMessage", (void*)13)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"ResolutionChanged", (void*)17))))
        sub_0000000143F4CC30(pArg1);
    pArg1->OnMessage(pArg2);
}
