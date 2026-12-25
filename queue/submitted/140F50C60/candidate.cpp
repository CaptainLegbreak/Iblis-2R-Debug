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

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void sub_0000000140F51F80();   // 0x0000000140F51F80

// 0x0000000140F50C60
void sub_0000000140F50C60(void* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        sub_0000000140F51F80();
        sub_0000000140355A80_Arg tLocal1{sub_000000014035B680((void*)"Lobby", (void*)5), sub_000000014035B680((void*)"CharactersInfoReceived", (void*)22)};
        (&tLocal1)->Broadcast();
        sub_0000000140356B90((Object_140356B90*)(&tLocal1));
    }
}
