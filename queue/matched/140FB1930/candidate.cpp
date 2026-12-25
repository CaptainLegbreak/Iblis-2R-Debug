// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140356B90;
struct Object_140FB1930;
struct Object_140FB1930_1;
struct Object_140FB1930_2;
struct UISystem;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct Object_140FB1930_2
{
    char _unk0x00[0x10F9];
    unsigned char n10F9;                    // 0x10F9
};
struct Object_140FB1930_1
{
    void* _unk0x00[2];
};
struct Object_140FB1930
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    Object_140FB1930_2* p30;                // 0x30
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    void* _unk0x00[36];
};
struct Object_140356B90
{
    void* _unk0x00[36];
};
#pragma pack(push, 1)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x39];
    int n39;                                // 0x39
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};
#pragma pack(pop)

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void sub_000000014036A080(int);   // 0x000000014036A080
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void sub_0000000140535F90(unsigned char);   // 0x0000000140535F90
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000140F4E1A0(int);   // 0x0000000140F4E1A0
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
int sub_00000001416CC740();   // 0x00000001416CC740

// 0x0000000140FB1930
void sub_0000000140FB1930(Object_140FB1930* pArg1)
{
    if (pArg1->n00)
    {
        D2ClientGlobalsStrc* pLocal1 = GetGlobalInitParams();
        pLocal1->n39 = 2;
        sub_0000000140F4E1A0(1);
        sub_0000000140535F90(1);
        sub_00000001416CC740();
        sub_000000014036A080(0);
        sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"FrontEndNavigation", (void*)18), sub_000000014035B680((void*)"ToGame", (void*)6)};
        (&tLocal2)->Broadcast();
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
        sub_0000000140355A80_Arg tLocal3{sub_000000014035B680((void*)"PanelManager", (void*)12), sub_000000014035B680((void*)"UnloadAll", (void*)9)};
        (&tLocal3)->Broadcast();
        sub_0000000140356B90((Object_140356B90*)(&tLocal3));
        return;
    }
    Object_140356B90 tLocal4;
    sub_0000000140385CB0(&tLocal4);
    Object_140FB1930_1 tLocal5;
    Object_140FB1930_1* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"strOk"));
    void* pLocal8 = sub_000000014033DC20(&pArg1->n08);
    sub_0000000141590370(pLocal8, pLocal7, &tLocal4, 0);
    sub_0000000140356B90(&tLocal4);
    pArg1->p30->n10F9 = 0;
}
