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

extern void* g_0000000149E89D58;   // 0x0000000149E89D58
extern unsigned int g_0000000149E89D7C;   // 0x0000000149E89D7C
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
void sub_00000001406A5890();   // 0x00000001406A5890
void sub_00000001406A86B0();   // 0x00000001406A86B0
void* sub_00000001406A9720();   // 0x00000001406A9720
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001406AAA90
bool sub_00000001406AAA90()
{
    sub_0000000140601530(2, nullptr, 0, 0, 0);
    sub_000000014069F3A0(g_0000000149E89D58);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"NpcDialogPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    g_0000000149E89D58 = nullptr;
    sub_00000001406A5890();
    sub_00000001406A86B0();
    g_0000000149E89D7C = sub_0000000143701630();
    sub_00000001406A9720();
    return true;
}
