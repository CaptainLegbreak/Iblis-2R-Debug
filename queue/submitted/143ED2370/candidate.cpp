// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ED2370;
struct Object_143ED2370_1;
struct Widget;
struct Object_143ED2370_1
{
    char _unk0x00[0x90];
};
struct Object_143ED2370
{
    char _unk0x00[0x90];
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_0000000143ED2B60(void*, void*);   // 0x0000000143ED2B60
void sub_0000000143ED50D0(void*, void*);   // 0x0000000143ED50D0

// 0x0000000143ED2370
void sub_0000000143ED2370(Widget* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_143ED2370 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"PartyPanelMessage", (void*)17)))
        sub_0000000143ED2B60(pArg1, pArg2);
    void* pLocal3 = pArg2;
    Object_143ED2370_1 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal4, (void*)"InputMessage", (void*)12)))
    {
        sub_0000000143ED50D0(pArg1, pArg2);
        return;
    }
    pArg1->OnMessage(pArg2);
}
