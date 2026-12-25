// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1403FE5A0;
struct Object_1403FE5A0_1;
struct Object_1403FE5A0_2;
struct Object_1403FE5A0_3;
struct Object_1403FE5A0_4;
struct Object_1403FE5A0_5;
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
struct Object_1403FE5A0_5
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1403FE5A0_4
{
    Object_1403FE5A0_5* p00;                // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                      // 0x10
};
struct Object_1403FE5A0_3
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* p08;                              // 0x08
};
struct Object_1403FE5A0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1403FE5A0_1
{
    void* _unk0x00[5];
};
struct Object_1403FE5A0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x157];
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
void* sub_00000001403F8010(void*, unsigned char);   // 0x00000001403F8010
void* sub_00000001403FC100(void*);   // 0x00000001403FC100
float sub_00000001403FCAB0(void*);   // 0x00000001403FCAB0
void sub_00000001403FE9E0(void*, void*);   // 0x00000001403FE9E0
void* sub_0000000141998340();   // 0x0000000141998340
bool sub_0000000141998460(void*, void*);   // 0x0000000141998460
void sub_0000000141998870(void*, void*);   // 0x0000000141998870
bool sub_0000000143C65650(void*);   // 0x0000000143C65650
// iblis: differs the result is used here

// 0x00000001403FE5A0
void sub_00000001403FE5A0(Object_1403FE5A0_4* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"AccountLinkingModal"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    Object_1403FE5A0 tLocal3;
    sub_00000001403FC100(&tLocal3);
    bool bLocal4 = sub_0000000143C65650(&tLocal3);
    if (bLocal4)
    {
        void* pLocal5 = sub_0000000141998340();
        sub_0000000141998460(pLocal5, &tLocal3.n118);
        Object_1403FE5A0_1 tLocal6;
        Object_1403FE5A0_1* pLocal7 = &tLocal6;
        Object_1403FE5A0_2 tLocal8 = {};
        sub_0000000141998870(pLocal5, sub_00000001403F8010(pLocal7, tLocal8.n00));
    }
    Object_1403FE5A0_3 tLocal9;
    tLocal9.n00 = pArg1->p00->n08;
    tLocal9.n04 = pArg1->n08;
    tLocal9.n05 = 0;
    tLocal9.n06 = pArg1->n09;
    tLocal9.p08 = nullptr;
    void* pLocal10 = &pArg1->n10;
    sub_00000001403FE9E0(pLocal10, &tLocal9);
    sub_00000001403FCAB0(&tLocal3);
}
