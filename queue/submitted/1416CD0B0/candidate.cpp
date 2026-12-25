// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1416CD0B0)(int, void*, void*, void*, void*);
struct Object_140356B90;
struct UISystem;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    void* _unk0x00[36];
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

extern Fn_1416CD0B0 g_000000014ABD76A0;   // 0x000000014ABD76A0
extern int g_000000014ABD76A8;   // 0x000000014ABD76A8
extern unsigned char g_000000014ABD7831;   // 0x000000014ABD7831
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
bool sub_00000001403E7F20(int, void*, void*, void*, void*);   // 0x00000001403E7F20
void sub_00000001403E8670();   // 0x00000001403E8670

// 0x00000001416CD0B0
void sub_00000001416CD0B0(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (g_000000014ABD76A8 == 0)
        return;
    if (g_000000014ABD76A0)
    {
        g_000000014ABD76A0(nArg2, pArg3, pArg4, pArg5, pArg6);
        return;
    }
    if (nArg2 == 6)
    {
        g_000000014ABD7831 = 1;
        sub_00000001403E8670();
        sub_0000000140355A80_Arg tLocal1{sub_000000014035B680((void*)"FrontEndNavigation", (void*)18), sub_000000014035B680((void*)"ToExit", (void*)6)};
        (&tLocal1)->Broadcast();
        sub_0000000140356B90((Object_140356B90*)(&tLocal1));
        return;
    }
    sub_00000001403E7F20(nArg2, pArg3, pArg4, pArg5, pArg6);
}
