// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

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

extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
extern void* g_0000000149D5F8F8;   // 0x0000000149D5F8F8
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
bool sub_00000001404BBAD0(unsigned char);   // 0x00000001404BBAD0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0

// 0x00000001404C2560
bool sub_00000001404C2560(unsigned char nArg1)
{
    sub_000000014069F3A0(g_0000000149D5F8F8);
    g_0000000149D5F8F8 = nullptr;
    if (g_0000000149D5F8C8 == 5)
    {
        sub_00000001404BBAD0(nArg1);
        return true;
    }
    sub_0000000140355A80_Arg tLocal1{sub_000000014035B680((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680((void*)"ResetToIdle", (void*)11)};
    (&tLocal1)->Broadcast();
    sub_0000000140356B90((Object_140356B90*)(&tLocal1));
    sub_00000001404BD9A0(2);
    int nLocal2 = sub_0000000140367E00();
    sub_0000000140488FD0(nLocal2);
    return true;
}
