// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140F83640;
struct Object_140F83640_1;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_140F83640_1
{
    char _unk0x00[0x28];
};
struct Object_140F83640
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                      // 0x06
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
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void* sub_00000001405D89F0(void*, void*);   // 0x00000001405D89F0
void sub_0000000140F51E70(void*);   // 0x0000000140F51E70
void sub_0000000140F72730(void*);   // 0x0000000140F72730
void sub_0000000140F73810(void*, int);   // 0x0000000140F73810
void sub_000000014197BD80();   // 0x000000014197BD80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140F83640
void sub_0000000140F83640(void** pArg1, Object_140F83640* pArg2)
{
    LogWrite((char const*)"\"MainMenu\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x54A, (char const*)"CheckForHandlingGameIntent - TriggerSignIn - Handled: %d, RequestType: %d, Success: %d.", pArg2->n06, pArg2->n00, pArg2->n04);
    if (!pArg2->n06 && pArg2->n00 == 1)
    {
        if (!pArg2->n04)
        {
            g_000000014A890FD4 = 0;
            Object_140356B90 tLocal1;
            ((UISystem*)sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"UpdateCharacterInfo", (void*)19)))->Broadcast();
            sub_0000000140356B90(&tLocal1);
            LogWrite((char const*)"MainMenu", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x554, (char const*)"CheckForHandlingGameIntent - Failed, leaving any platform session we may have been in");
            sub_000000014197BD80();
            return;
        }
        g_000000014A890FD4 = 1;
        Object_140F83640_1 tLocal2;
        sub_00000001405D89F0(&tLocal2, nullptr);
        sub_0000000140F51E70(&tLocal2);
        sub_0000000140386DF0(&tLocal2);
        void* pLocal3 = *pArg1;
        sub_0000000140F73810(pLocal3, 0);
        sub_0000000140F72730(*pArg1);
    }
}
