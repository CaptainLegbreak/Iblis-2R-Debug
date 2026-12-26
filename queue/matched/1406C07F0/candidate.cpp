// iblis: std:c++17
// The sound system's commands for the debug console.
struct Allocator_140335370
{
    Allocator_140335370();   // 0x0000000140335370
    unsigned char n00;                  // 0x00
};
struct String_1406C07F0
{
    String_1406C07F0(const char*, const Allocator_140335370& = Allocator_140335370());   // 0x00000001403353E0
    ~String_1406C07F0();
    long long _unk0x00[5];
};
struct Handler_1403B5500
{
    Handler_1403B5500(void*);   // 0x00000001403B5500
    Handler_1403B5500(const Handler_1403B5500&);
    void* _unk0x00[2];
};
struct Callback_1406C07F0;
struct Action_1406C07F0
{
    Action_1406C07F0(Handler_1403B5500);   // 0x00000001403B2C00
    Action_1406C07F0(Callback_1406C07F0*);   // 0x00000001403B2C60
    ~Action_1406C07F0();
    long long _unk0x00[5];
};
struct Matches_1406C07F0;
struct Completion_1406C07F0
{
    Completion_1406C07F0();   // 0x00000001403B5E00
    Completion_1406C07F0(Matches_1406C07F0*);   // 0x00000001403B2900
    ~Completion_1406C07F0();
    long long _unk0x00[5];
};
struct Command_1406C07F0
{
    String_1406C07F0 tName;             // 0x00
    String_1406C07F0 tDescription;      // 0x28
    Action_1406C07F0 tAction;           // 0x50
    Completion_1406C07F0 tCompletion;   // 0x78

    ~Command_1406C07F0();   // 0x00000001403B6300
};

extern unsigned char g_0000000149E8A023;   // 0x0000000149E8A023
void sub_00000001403B8A10(Command_1406C07F0*, long long);   // 0x00000001403B8A10
// iblis: differs the records it takes are written out in this unit
void sub_0000000140602950();   // 0x0000000140602950
void sub_00000001406C0BB0(void*);   // 0x00000001406C0BB0
void* sub_00000001406C0CC0(void*, void*);   // 0x00000001406C0CC0
void sub_00000001406C0DC0(void*);   // 0x00000001406C0DC0
void sub_00000001406C3D40();   // 0x00000001406C3D40
void sub_000000014155D070();   // 0x000000014155D070
void sub_0000000141569B10();   // 0x0000000141569B10
void sub_00000001415803F0();   // 0x00000001415803F0

// 0x00000001406C07F0
void sub_00000001406C07F0()
{
    if (g_0000000149E8A023)
    {
        return;
    }
    Command_1406C07F0 aCommands[] =
    {
        { "sounddebug", "Display debug information about sounds", Handler_1403B5500((void*)sub_00000001406C3D40), {} },
        { "soundinstdebug", "Display debug information about sound instances", Handler_1403B5500((void*)sub_0000000140602950), {} },
        { "soundsampdebug", "Display debug information about sound samples", Handler_1403B5500((void*)sub_0000000141569B10), {} },
        { "reloaddsp", "Reload information about DSPs and channels from disk", Handler_1403B5500((void*)sub_00000001415803F0), {} },
        { "soundplay", "Immediately play the provided sound ID", (Callback_1406C07F0*)sub_00000001406C0BB0, (Matches_1406C07F0*)sub_00000001406C0CC0 },
        { "soundstop", "Stop all sounds started through soundplay", (Callback_1406C07F0*)sub_00000001406C0DC0, {} },
        { "soundreloadsettings", "Reload sound settings from on-disk", Handler_1403B5500((void*)sub_000000014155D070), {} },
    };
    sub_00000001403B8A10(aCommands, 7);
    g_0000000149E8A023 = 1;
}
