// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct sub_000000014035B680_Arg;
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

extern int g_000000014A890FD4;   // 0x000000014A890FD4
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool IsFullySignedIn();   // 0x00000001403F6670
void sub_0000000140F73810(void*, int);   // 0x0000000140F73810
bool sub_000000014199DC00(int);   // 0x000000014199DC00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C64960();   // 0x0000000143C64960

// 0x0000000140F73640
void ConsoleSelectFirstCharacter(void* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"CharacterSelectPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    int nLocal3 = sub_0000000143C64960();
    int nLocal4 = sub_000000014199DC00(sub_0000000140367E00());
    int nLocal5 = IsFullySignedIn();
    int nLocal6 = sub_0000000140336690();
    LogWrite((char const*)"\"MainMenu\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x7A6, (char const*)"ConsoleSelectFirstCharacter - IsConsole: %d, IsFullySignedIn: %d, IsUserOnline: %d, Unhandled GameIntent: %d", nLocal6, nLocal5, nLocal4, nLocal3);
    int nLocal7 = g_000000014A890FD4 == 1 ? 0 : 1;
    sub_0000000140F73810(pArg1, nLocal7);
}
