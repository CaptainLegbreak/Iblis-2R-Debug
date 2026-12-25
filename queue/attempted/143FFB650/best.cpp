// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143FFB650;
struct Object_143FFB650_1;
struct Object_143FFB650_2;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143FFB650_2
{
    char _unk0x00[0x90];
};
struct Object_143FFB650_1
{
    void* _unk0x00[18];
};
struct Object_143FFB650
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern char g_000000014B84D358[];   // 0x000000014B84D358
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void sub_0000000143FFBC40(void*, void*);   // 0x0000000143FFBC40

// 0x0000000143FFB650
void sub_0000000143FFB650(void* pArg1, Object_143FFB650* pArg2)
{
    void* pLocal1 = &pArg2->n88;
    Object_143FFB650_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMethodChanged", (void*)18)))
    {
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"EULAModal"))->Broadcast();
        sub_0000000140356B90(&tLocal3);
    }
    else
    {
        void* pLocal5 = &pArg2->n88;
        Object_143FFB650_2 tLocal6;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal6, (void*)"ResolutionChanged", (void*)17)))
            sub_0000000143FFBC40(pArg1, g_000000014B84D358);
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
