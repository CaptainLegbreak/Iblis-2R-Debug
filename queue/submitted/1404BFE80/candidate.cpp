// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1404BFE80;
struct UISystem;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
#pragma pack(push, 1)
struct Object_1404BFE80
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    char _unk0x07[0x29];
};
#pragma pack(pop)
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    char _unk0x00[0x120];
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void sub_00000001405F82F0(void*);   // 0x00000001405F82F0

// 0x00000001404BFE80
void sub_00000001404BFE80()
{
    sub_0000000140355A80_Arg tLocal1{sub_000000014035B680((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680((void*)"ResetToIdle", (void*)11)};
    (&tLocal1)->Broadcast();
    sub_0000000140356B90((Object_140356B90*)(&tLocal1));
    Object_1404BFE80 tLocal2;
    tLocal2.n00 = 90;
    tLocal2.n02 = 1;
    tLocal2.n03 = 0;
    tLocal2.n01 = 14;
    sub_00000001405F82F0(&tLocal2);
}
