// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140404190;
struct Object_140404190_1;
struct Object_14040F730;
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
#pragma pack(push, 1)
struct Object_140404190_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    char _unk0x07[0x1B];
};
#pragma pack(pop)
struct Object_140404190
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

extern char g_0000000145BE6920[];   // 0x0000000145BE6920
extern int g_0000000149D2BAE4;   // 0x0000000149D2BAE4
extern unsigned char g_0000000149D3B150;   // 0x0000000149D3B150
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014036B1D0();   // 0x000000014036B1D0
void sub_000000014036B220(unsigned char);   // 0x000000014036B220
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140403200();   // 0x0000000140403200
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_0000000140409D70();   // 0x0000000140409D70
float sub_000000014040F730(Object_14040F730*);   // 0x000000014040F730
void sub_00000001404913D0(int);   // 0x00000001404913D0
void sub_00000001405F82F0(void*);   // 0x00000001405F82F0
int sub_0000000140BE2540();   // 0x0000000140BE2540
void sub_00000001416D3AB0(unsigned char);   // 0x00000001416D3AB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140404190
void UICloseLoadScreen()
{
    Object_140404190 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BE6920, 1);
    if (sub_0000000140404390())
    {
        LogWrite((char const*)"Warp", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0xD03, (char const*)"Deactivating load screen!");
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
        ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"LoadScreenPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal2);
        sub_00000001416D3AB0(g_0000000149D3B150);
        sub_0000000140403200();
        sub_00000001404913D0(g_0000000149D2BAE4);
        sub_000000014040F730((Object_14040F730*)sub_0000000140409D70());
        if (sub_000000014036B1D0())
        {
            sub_000000014036B220(0);
            if (sub_0000000140BE2540() > 1)
            {
                Object_140404190_1 tLocal4 = {};
                tLocal4.n00 = 90;
                tLocal4.n01 = 22;
                tLocal4.n02 = 0;
                tLocal4.n03 = 0;
                sub_00000001405F82F0(&tLocal4);
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
