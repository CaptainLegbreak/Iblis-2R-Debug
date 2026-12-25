// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_143FECAB0;
struct Object_143FECAB0_1;
struct Object_143FECAB0_2;
struct Object_143FECAB0_3;
struct Object_143FECAB0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143FECAB0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143FECAB0_1
{
    void* _unk0x00[3];
};
struct Object_143FECAB0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct D2RLoadingStrc
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    Object_143FECAB0* p170;                 // 0x170
};

extern bool g_000000014B84CDF0;   // 0x000000014B84CDF0
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001404866F0(unsigned char);   // 0x00000001404866F0
void* sub_0000000140580150();   // 0x0000000140580150
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
unsigned char sub_000000014103F000(int);   // 0x000000014103F000
void sub_000000014158EFA0(bool);   // 0x000000014158EFA0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void sub_000000014197A780(int);   // 0x000000014197A780
void* sub_000000014197A970(int);   // 0x000000014197A970
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
int sub_00000001437093A0(void*, void*);   // 0x00000001437093A0
void* sub_00000001437095E0();   // 0x00000001437095E0

// 0x0000000143FECAB0
void sub_0000000143FECAB0(D2RLoadingStrc* pArg1)
{
    sub_000000014103F000(1);
    if (sub_0000000142A47E70(sub_0000000140580150()))
        sub_00000001404866F0(1);
    pArg1->n168 = 0;
    if (pArg1->p170)
    {
        pArg1->p170->Slot10(true);
        pArg1->p170->Slot9(true);
    }
    void* pLocal1 = sub_000000014197A970(sub_0000000140367E00());
    void* pLocal2;
    if (sub_0000000140336790() && !(pLocal2 = sub_00000001437095E0(), sub_00000001437093A0(pLocal2, pLocal1)))
        sub_000000014197A780(sub_0000000140367E00());
    void* pLocal3 = sub_00000001406994F0(pArg1, (void*)"BuildVersionTextBox");
    if (pLocal3)
    {
        Object_143FECAB0_1 tLocal4;
        sub_0000000140384160(&tLocal4, (void*)"3.0.91923");
        sub_00000001415D8460(pLocal3, &tLocal4);
    }
    Object_143FECAB0_2* pLocal5 = (Object_143FECAB0_2*)sub_00000001406994F0(pArg1, (void*)"InputPrompt");
    if (pLocal5)
    {
        pLocal5->Slot10(0);
        pLocal5->Slot9(0);
    }
    Object_143FECAB0_3* pLocal6 = (Object_143FECAB0_3*)sub_00000001406994F0(pArg1, (void*)"LoadingPrompt");
    if (pLocal6)
    {
        pLocal6->Slot10(0);
        pLocal6->Slot9(0);
    }
    sub_000000014158EFA0(true);
    g_000000014B84CDF0 = true;
    OnOpened(pArg1);
}
