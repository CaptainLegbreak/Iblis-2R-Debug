// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14169EDF0;
struct Object_14169EDF0_1;
struct Object_14169EDF0_2;
struct UISystem;
struct Object_14169EDF0_2
{
    char _unk0x00[0x18];
};
struct Object_14169EDF0_1
{
    Object_14169EDF0* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_14169EDF0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x87];
    unsigned char n330;                     // 0x330
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_000000014169C020(void*);   // 0x000000014169C020

// 0x000000014169EDF0
void sub_000000014169EDF0(Object_14169EDF0_1* pArg1)
{
    if (sub_0000000140699710(&pArg1->p00->n2A8) && sub_0000000140699710(&pArg1->p00->n330))
        ((UISystem*)(&pArg1->p00->n2A8))->Broadcast();
    if (pArg1->n08)
    {
        sub_000000014169C020(pArg1->p00);
        return;
    }
    Object_140356B90 tLocal1;
    sub_0000000140385CB0(&tLocal1);
    Object_14169EDF0_2 tLocal2;
    Object_14169EDF0_2* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal3, (void*)"strOk"));
    void* pLocal5 = sub_000000014033DC20(&pArg1->n10);
    sub_0000000141590370(pLocal5, pLocal4, &tLocal1, 0);
    sub_0000000140356B90(&tLocal1);
}
