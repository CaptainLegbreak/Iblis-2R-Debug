// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F267B0;
struct Object_143F267B0_1;
struct Object_143F26C20;
struct Object_143F26C20_3;
struct Widget;
struct Object_143F267B0_1
{
    char _unk0x00[0x90];
};
struct Object_143F267B0
{
    char _unk0x00[0x90];
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_0000000143F26AF0(void*, void*);   // 0x0000000143F26AF0
bool sub_0000000143F26C20(Object_143F26C20_3*, Object_143F26C20*);   // 0x0000000143F26C20

// 0x0000000143F267B0
void sub_0000000143F267B0(Widget* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = pArg2;
    Object_143F267B0 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"LootFilterItemPanelMessage", (void*)26)))
        bLocal1 = sub_0000000143F26AF0(pArg1, pArg2);
    else
    {
        void* pLocal4 = pArg2;
        Object_143F267B0_1 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal5, (void*)"InputMessage", (void*)12)))
            bLocal1 = sub_0000000143F26C20((Object_143F26C20_3*)pArg1, (Object_143F26C20*)pArg2);
    }
    if (!bLocal1)
        pArg1->OnMessage(pArg2);
}
