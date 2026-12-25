// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143FFBAD0;
struct Object_143FFBAD0_1;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_143FFBAD0_1
{
    void* _unk0x00[2];
};
struct Object_143FFBAD0
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern unsigned char g_000000014B84D380;   // 0x000000014B84D380
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_000000014158FD60(void*);   // 0x000000014158FD60
bool sub_0000000143E31080(void*, unsigned char);   // 0x0000000143E31080
void sub_0000000143E310C0();   // 0x0000000143E310C0

// 0x0000000143FFBAD0
void sub_0000000143FFBAD0(Object_143FFBAD0* pArg1)
{
    sub_0000000143E31080(pArg1->p2A8, 0);
    sub_0000000143E310C0();
    g_000000014B84D380 = 0;
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"EULAModal"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    Object_143FFBAD0_1 tLocal3;
    Object_143FFBAD0_1* pLocal4 = &tLocal3;
    sub_000000014158FD60(sub_0000000140F44630(sub_0000000140384160(pLocal4, (void*)"strBNPleaseWait")));
}
