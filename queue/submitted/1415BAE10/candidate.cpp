// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_1415BAE10;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_1415BAE10
{
    char _unk0x00[0xBC318];
    unsigned char nBC318;                   // 0xBC318
    char _unk0xBC319[0x3747];
    unsigned char nBFA60;                   // 0xBFA60
    char _unk0xBFA61[0x3747];
    unsigned char nC31A8;                   // 0xC31A8
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_00000001415C5350(void*);   // 0x00000001415C5350
void* sub_00000001415C5470(void*);   // 0x00000001415C5470

// 0x00000001415BAE10
void sub_00000001415BAE10(Object_1415BAE10* pArg1)
{
    sub_00000001415C5470(&pArg1->nBFA60);
    sub_00000001415C5350(&pArg1->nC31A8);
    sub_00000001415C5470(&pArg1->nBC318);
    Object_140356B90 tLocal1;
    ((UISystem*)sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"ChatListWidgetMessage", (void*)21), sub_000000014035B680_Arg((void*)"ClearChatNotifications", (void*)22)))->Broadcast();
    sub_0000000140356B90(&tLocal1);
}
