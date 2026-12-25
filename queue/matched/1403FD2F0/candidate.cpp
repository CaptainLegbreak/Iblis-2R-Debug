// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1403FD2F0;
struct Object_1403FD2F0_1;
struct Object_1403FD2F0_2;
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
struct Object_1403FD2F0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1403FD2F0_1
{
    Object_1403FD2F0_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                      // 0x10
};
struct Object_1403FD2F0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* p08;                              // 0x08
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001403FE9E0(void*, void*);   // 0x00000001403FE9E0

// 0x00000001403FD2F0
void sub_00000001403FD2F0(Object_1403FD2F0_1* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"EULAModal"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    Object_1403FD2F0 tLocal3;
    tLocal3.n00 = pArg1->p00->n08;
    tLocal3.n04 = pArg1->n08;
    tLocal3.n05 = 0;
    tLocal3.n06 = pArg1->n09;
    tLocal3.p08 = nullptr;
    void* pLocal4 = &pArg1->n10;
    sub_00000001403FE9E0(pLocal4, &tLocal3);
}
