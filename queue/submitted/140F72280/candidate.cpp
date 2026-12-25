// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140F72280;
struct Object_140F72280_1;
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
struct Object_140F72280_1
{
    void* _unk0x00[5];
};
struct Object_140F72280
{
    char _unk0x00[0x288];
    unsigned char n288;                     // 0x288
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
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_00000001403F64A0(void*);   // 0x00000001403F64A0
bool IsFullySignedIn();   // 0x00000001403F6670
void sub_0000000140F72730(void*);   // 0x0000000140F72730
void sub_0000000140F73810(void*, int);   // 0x0000000140F73810
void* sub_0000000140F79ED0(void*, void*);   // 0x0000000140F79ED0
void* sub_0000000140F7F380(void*, void*);   // 0x0000000140F7F380
void sub_000000014158EC70();   // 0x000000014158EC70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C64960();   // 0x0000000143C64960
bool sub_0000000143C649C0();   // 0x0000000143C649C0

// 0x0000000140F72280
void sub_0000000140F72280(Object_140F72280* pArg1)
{
    if (sub_0000000143C64960() && !sub_0000000143C649C0())
    {
        if (sub_0000000140336690())
        {
            LogWrite((char const*)"MainMenu", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x537, (char const*)"CheckForHandlingGameIntent");
            pArg1->n288 = 1;
            Object_140356B90 tLocal1;
            ((UISystem*)sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"Cinematics", (void*)10), sub_000000014035B680_Arg((void*)"Close", (void*)5)))->Broadcast();
            sub_0000000140356B90(&tLocal1);
            sub_000000014158EC70();
            if (IsFullySignedIn())
            {
                LogWrite((char const*)"MainMenu", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x541, (char const*)"CheckForHandlingGameIntent - is fully signed in");
                g_000000014A890FD4 = 1;
                sub_0000000140F73810(pArg1, 0);
                sub_0000000140F72730(pArg1);
            }
            else
            {
                LogWrite((char const*)"MainMenu", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x548, (char const*)"CheckForHandlingGameIntent - Calling Trigger SignIn");
                Object_140F72280_1 tLocal2;
                Object_140F72280_1* pLocal3 = &tLocal2;
                void* pLocal4;
                sub_00000001403F64A0(sub_0000000140F79ED0(pLocal3, *(void**)sub_0000000140F7F380(&pLocal4, pArg1)));
            }
            return;
        }
        sub_0000000140F72730(pArg1);
    }
}
