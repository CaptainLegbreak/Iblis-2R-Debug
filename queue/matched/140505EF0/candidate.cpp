// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140505EF0
void* sPlayerSave(unsigned char** pArg1)
{
    switch (Byte(GetGlobalInitParams()->n9CF))
    {
    case Byte(2):
        if (**pArg1)
            return (void*)"SharedStashHardCoreV2";
        else
            return (void*)"SharedStashSoftCoreV2";
    case Byte(3):
        if (**pArg1)
        {
            return (void*)"ModernSharedStashHardCoreV2";
            break;
        }
        return (void*)"ModernSharedStashSoftCoreV2";
    }
    (void)(!"sPlayerSave: Invalid game version setting" || (_wassert((wchar_t const*)L"!\"sPlayerSave: Invalid game version setting\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 193), 0));
    return gszEmptyAssertText;
}
