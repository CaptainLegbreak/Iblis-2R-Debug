// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DBB10;
struct sub_000000014B0797D0_Static;
struct Object_1432DBB10
{
    char _unk0x00[0xA];
};
struct sub_000000014B0797D0_Static
{
    sub_000000014B0797D0_Static();   // 0x00000001432D8E20
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    ~sub_000000014B0797D0_Static();   // 0x00000001432D9180
    void* _unk0x00[13];
};

extern void* g_000000014B0797E0;   // 0x000000014B0797E0
extern Object_1432DBB10 g_000000014B0797F0;   // 0x000000014B0797F0
extern unsigned char g_000000014B0797FA;   // 0x000000014B0797FA
extern int g_000000014B079820;   // 0x000000014B079820
extern int g_000000014B079824;   // 0x000000014B079824
extern int g_000000014B079828;   // 0x000000014B079828
extern char g_000000014B079834[];   // 0x000000014B079834
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0

// 0x00000001432DBB10
void* sub_00000001432DBB10()
{
    static sub_000000014B0797D0_Static s_t14B0797D0;
    sub_0000000140366AB0(g_000000014B079834, (void*)"Null Render Device");
    Object_1432DBB10 tLocal1 = {};
    g_000000014B0797F0 = tLocal1;
    g_000000014B0797FA = 1;
    g_000000014B079820 = 8;
    g_000000014B079824 = 8;
    g_000000014B079828 = 8;
    g_000000014B0797E0 = g_000000014B079834;
    return &s_t14B0797D0;
}
