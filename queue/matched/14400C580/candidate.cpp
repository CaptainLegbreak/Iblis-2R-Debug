// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14400C580;
struct Object_14400C580_1;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_14400C580_1
{
    void* _unk0x00[2];
};
struct Object_14400C580
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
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
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370

// 0x000000014400C580
void sub_000000014400C580(Object_14400C580* pArg1)
{
    if (pArg1->n00)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenExclusivePanel", (void*)18));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"LobbyBackgroundPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        return;
    }
    Object_140356B90 tLocal3;
    sub_0000000140385CB0(&tLocal3);
    Object_14400C580_1 tLocal4;
    Object_14400C580_1* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"strOk"));
    void* pLocal7 = sub_000000014033DC20(&pArg1->n08);
    sub_0000000141590370(pLocal7, pLocal6, &tLocal3, 0);
    sub_0000000140356B90(&tLocal3);
}
