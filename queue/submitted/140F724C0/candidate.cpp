// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140F724C0;
struct Object_140F724C0_1;
struct Object_140F724C0_2;
struct Object_140F724C0_3;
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
struct Object_140F724C0_3
{
    char _unk0x00[0x288];
    unsigned char n288;                     // 0x288
};
struct Object_140F724C0_2
{
    void* _unk0x00[2];
};
struct Object_140F724C0_1
{
    void* _unk0x00[2];
};
struct Object_140F724C0
{
    void* _unk0x00[2];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C64A20();   // 0x0000000143C64A20
int sub_0000000143C64A50();   // 0x0000000143C64A50
void sub_0000000143C64A80();   // 0x0000000143C64A80
void sub_0000000143C64C40();   // 0x0000000143C64C40

// 0x0000000140F724C0
void sub_0000000140F724C0(Object_140F724C0_3* pArg1)
{
    if (sub_0000000140336690() && sub_0000000143C64A20())
    {
        LogWrite((char const*)"Sessions", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x512, (char const*)"We had game intent error, displayind dialog and ending intent.");
        int nLocal1 = sub_0000000143C64A50();
        void* pLocal2 = nullptr;
        Object_140F724C0 tLocal3;
        Object_140F724C0_1 tLocal4;
        Object_140F724C0* pLocal5;
        Object_140F724C0_1* pLocal6;
        switch (nLocal1)
        {
        case 2:
            pLocal6 = &tLocal4;
            pLocal2 = sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"strgamefailhostleft"));
            break;
        case 1:
        default:
            pLocal5 = &tLocal3;
            pLocal2 = sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"strgamefailjoin"));
        }
        Object_140356B90 tLocal7;
        sub_0000000140385CB0(&tLocal7);
        Object_140F724C0_2 tLocal8;
        Object_140F724C0_2* pLocal9 = &tLocal8;
        sub_0000000141590370(pLocal2, sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"strOk")), &tLocal7, 0);
        sub_0000000140356B90(&tLocal7);
        sub_0000000143C64A80();
        sub_0000000143C64C40();
        LogWrite((char const*)"MainMenu", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x52A, (char const*)"CheckForHandlingGameIntent - we had a session error, leaving any existing session");
        pArg1->n288 = 0;
        Object_140356B90 tLocal10;
        ((UISystem*)sub_0000000140355A80(&tLocal10, sub_000000014035B680_Arg((void*)"CharacterSelect", (void*)15), sub_000000014035B680_Arg((void*)"ReloadCharacters", (void*)16)))->Broadcast();
        sub_0000000140356B90(&tLocal10);
    }
}
