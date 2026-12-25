// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143FD7E00;
struct Object_143FD7E00_1;
struct Object_143FD7E00_2;
struct Object_143FD7E00_3;
struct Object_143FDCAD0;
struct Widget;
struct Object_143FD7E00_3
{
    char _unk0x00[0x28];
};
struct Object_143FD7E00_2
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
struct Object_143FD7E00_1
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
struct Object_143FD7E00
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
struct Buffer
{
    char _unk0x00[0x28];
};
#pragma pack(push, 1)
struct Widget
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
    char _unk0x08[0x160];
    Object_143FD7E00_3 at168[1];            // 0x168
    char _unk0x190[0x9C];
    unsigned char n22C;                     // 0x22C
    char _unk0x22D[0xF];
    unsigned char n23C;                     // 0x23C
    char _unk0x23D[0xF];
    unsigned char n24C;                     // 0x24C
    char _unk0x24D[0xF];
    unsigned char n25C;                     // 0x25C
    char _unk0x25D[0xF];
    unsigned char n26C;                     // 0x26C
    char _unk0x26D[0xF];
    unsigned char n27C;                     // 0x27C
    char _unk0x27D[0xF];
    void* ap28C[1];                         // 0x28C
    char _unk0x294[0x38];
    void* ap2CC[1];                         // 0x2CC
    char _unk0x2D4[0x88];
    bool b35C;                              // 0x35C
};
#pragma pack(pop)

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void sub_0000000140FB7700(void*, void*);   // 0x0000000140FB7700
void* sub_0000000140FB85B0(void*);   // 0x0000000140FB85B0
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_00000001415B0A30(void*, void*);   // 0x00000001415B0A30
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
int sub_0000000143FDCAD0(Object_143FDCAD0*);   // 0x0000000143FDCAD0

// 0x0000000143FD7E00
void sub_0000000143FD7E00(Widget* pArg1)
{
    float fLocal1 = (float)sub_0000000140348780();
    float fLocal2 = fLocal1 / (float)sub_00000001403487C0();
    pArg1->b35C = 1.5f >= fLocal2;
    Widget* pLocal3 = FindDescendant(pArg1, (char const*)"CenterPanel");
    if (pLocal3)
    {
        pLocal3->Slot9(!pArg1->b35C ? true : false);
        pLocal3->Slot10(!pArg1->b35C ? true : false);
    }
    Object_143FD7E00* pLocal4 = (Object_143FD7E00*)sub_0000000140366710(pArg1, (void*)"MainFigurine");
    if (pLocal4)
    {
        pLocal4->Slot9(!pArg1->b35C ? true : false);
        pLocal4->Slot10(!pArg1->b35C ? true : false);
    }
    Object_143FD7E00_1* pLocal5 = (Object_143FD7E00_1*)sub_0000000140366710(pArg1, (void*)"Figurine1");
    if (pLocal5)
    {
        pLocal5->Slot9(!pArg1->b35C ? true : false);
        pLocal5->Slot10(!pArg1->b35C ? true : false);
    }
    Object_143FD7E00_2* pLocal6 = (Object_143FD7E00_2*)sub_0000000140366710(pArg1, (void*)"Figurine8");
    if (pLocal6)
    {
        pLocal6->Slot9(!pArg1->b35C ? true : false);
        pLocal6->Slot10(!pArg1->b35C ? true : false);
    }
    Widget* pLocal7 = FindDescendant(pArg1, (char const*)"LeftPanel");
    if (pLocal7)
    {
        void* pLocal8 = pArg1->b35C ? &pArg1->n23C : &pArg1->n22C;
        sub_00000001415B0A30(pLocal7, pLocal8);
    }
    void* pLocal9 = sub_000000014158F760((void*)"LobbyChatPanel");
    if (pLocal9)
    {
        void* pLocal10 = pArg1->b35C ? &pArg1->n23C : &pArg1->n22C;
        sub_00000001415B0A30(pLocal9, pLocal10);
    }
    Widget* pLocal11 = FindDescendant(pArg1, (char const*)"RightPanel");
    if (pLocal11)
    {
        void* pLocal12 = pArg1->b35C ? &pArg1->n25C : &pArg1->n24C;
        sub_00000001415B0A30(pLocal11, pLocal12);
    }
    for (int nLocal13 = 0; nLocal13 < 3; ++nLocal13)
    {
        Buffer tLocal14;
        D2Value1414FAA90Strc(&tLocal14, &pArg1->at168[nLocal13]);
        void* pLocal15 = sub_000000014158F760(sub_000000014033DC20(&tLocal14));
        if (pLocal15)
        {
            void* pLocal16 = pArg1->b35C ? &pArg1->n27C : &pArg1->n26C;
            sub_00000001415B0A30(pLocal15, pLocal16);
        }
        FreeBuffer(tLocal14);
    }
    Object_143FDCAD0* pLocal17 = (Object_143FDCAD0*)sub_0000000140FB85B0((void*)"TutorialTooltip");
    if (pLocal17)
        sub_0000000140FB7700(pLocal17, pArg1->b35C ? pArg1->ap2CC[sub_0000000143FDCAD0(pLocal17)] : pArg1->ap28C[sub_0000000143FDCAD0(pLocal17)]);
}
