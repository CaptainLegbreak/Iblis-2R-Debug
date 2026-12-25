// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_14055F7C0;
struct Object_1408F4AB0;
struct Object_1440174A0;
struct UISystem;
struct Widget;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_1440174A0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    Widget* p170;                           // 0x170
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_000000014040CB30(void*, void*);   // 0x000000014040CB30
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_00000001408F4AB0(Object_1408F4AB0*);   // 0x00000001408F4AB0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* sub_00000001408F4C60(void*);   // 0x00000001408F4C60
void* sub_00000001408F6DE0();   // 0x00000001408F6DE0
bool sub_00000001408F7190(void*, void*, unsigned char);   // 0x00000001408F7190
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA750(void*, void*);   // 0x00000001415BA750
void sub_00000001416039B0(void*, unsigned char);   // 0x00000001416039B0
void sub_0000000141618E90(Widget*, unsigned char);   // 0x0000000141618E90
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680

// 0x00000001440174A0
void sub_00000001440174A0(Object_1440174A0* pArg1)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, sub_00000001408F4AF0(pArg1->p170));
    if (!sub_00000001403975D0(&tLocal1))
    {
        void* pLocal2 = sub_00000001415BA5F0();
        sub_00000001415BA750(pLocal2, &tLocal1);
        pArg1->n168 = (int)(long long)sub_00000001408F4C60(sub_00000001408F4AB0((Object_1408F4AB0*)sub_00000001415BA5F0())) - 1;
        Buffer tLocal3;
        bool bLocal4 = sub_00000001403BD260(sub_000000014039A230(&tLocal1, &tLocal3, nullptr, (void*)5), (void*)"spam ");
        FreeBuffer(tLocal3);
        if (bLocal4)
        {
            Buffer tLocal5;
            sub_000000014039A230(&tLocal1, &tLocal5, (void*)5, sub_0000000140363840(&tLocal1));
            int nLocal6 = sub_0000000143A6B4B0((char const*)sub_000000014033DC20(&tLocal5));
            Object_140356B90 tLocal7;
            void* pLocal8 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"ChatListWidgetMessage", (void*)21), sub_000000014035B680_Arg((void*)"SpamList", (void*)8));
            ((UISystem*)sub_000000014040CB30(pLocal8, &nLocal6))->Broadcast();
            sub_0000000140356B90(&tLocal7);
            FreeBuffer(tLocal5);
        }
        void* pLocal9 = sub_00000001408F6DE0();
        if (!sub_00000001408F7190(pLocal9, &tLocal1, 0))
        {
            void* pLocal10 = sub_000000014055F7C0((Object_14055F7C0*)sub_00000001415BA5F0());
            sub_0000000143C63680(pLocal10, &tLocal1);
        }
        Widget* pLocal11 = pArg1->p170;
        sub_00000001416039B0(pLocal11, 1);
        Widget* pLocal12 = pArg1->p170;
        sub_0000000141618E90(pLocal12, 0);
    }
    FreeBuffer(tLocal1);
}
