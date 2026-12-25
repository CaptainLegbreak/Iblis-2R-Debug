// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern int g_0000000149D2BB14;   // 0x0000000149D2BB14
extern int g_0000000149D3AD28;   // 0x0000000149D3AD28
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_0000000140365D20(unsigned char);   // 0x0000000140365D20
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void UICloseLoadScreen();   // 0x0000000140404190
void sub_0000000140482E00(int, int);   // 0x0000000140482E00
bool sub_000000014158FAE0();   // 0x000000014158FAE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143E35C50();   // 0x0000000143E35C50

// 0x0000000140403DD0
void sub_0000000140403DD0()
{
    UICloseLoadScreen();
    LogWrite((char const*)"Warp", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0xC83, (char const*)"Activating load screen!");
    g_0000000149D3AD28 = 0;
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"LoadScreenPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    sub_0000000143E35C50();
    sub_0000000140482E00(0, 0);
    sub_0000000140365D20(g_0000000149D2BB14 != 0 ? true : false);
    sub_000000014158FAE0();
}
