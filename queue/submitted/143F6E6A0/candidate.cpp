// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct sub_000000014035B680_Value;
struct sub_00000001415FBD70_Self;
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
struct sub_00000001415FBD70_Self
{
    char _unk0x00[0xBAC];
    int nBAC;                               // 0xBAC
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void sub_00000001415DAA20(sub_00000001415FBD70_Self*);   // 0x00000001415DAA20
void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x0000000143F6E6A0
void sub_0000000143F6E6A0(sub_00000001415FBD70_Self* pArg1)
{
    if (pArg1->nBAC != 2)
    {
        if (sub_0000000140336790())
        {
            sub_00000001415E7330(pArg1);
            sub_0000000140355A80_Arg tLocal1{sub_000000014035B680((void*)"QuestLogPanelMessage", (void*)20), sub_000000014035B680((void*)"PlayDialogue", (void*)12)};
            (&tLocal1)->Broadcast();
            sub_0000000140356B90((Object_140356B90*)(&tLocal1));
        }
        sub_00000001415DAA20(pArg1);
    }
}
