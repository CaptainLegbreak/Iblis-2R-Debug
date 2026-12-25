// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E6740;
struct Object_1416A0560;
struct Object_1416A0560_1;
struct Widget;
struct Object_1416A0560_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416A0560
{
    char _unk0x00[0x90];
};
struct Object_1415E6740
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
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
    virtual bool Slot8(void*);
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140452FF0();   // 0x0000000140452FF0
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
void* sub_0000000140699560(void*);   // 0x0000000140699560
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415E6740(Widget*, Object_1415E6740*);   // 0x00000001415E6740
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x00000001416A0560
void sub_00000001416A0560(Widget* pArg1, Object_1415E6740* pArg2)
{
    Object_1415E6740* pLocal1 = pArg2;
    Object_1416A0560 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        Object_1416A0560_1 tLocal3;
        unsigned int nLocal4;
        bool bLocal5;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0x2D5172CAC7C938CULL:
        case 0x603DF8041FE5534DULL:
        case 0x681C0F1F0A501EB1ULL:
        case 0x87A68230A588578DULL:
        case 0xB9DE53B4AD0A6606ULL:
        case 0xBDF8DAFF2E44666FULL:
            if (sub_00000001415E72B0(pArg1))
                sub_000000014158F900();
            break;
        case 0x4969A1819CF7201AULL:
            nLocal4 = *(unsigned int*)sub_0000000140699560(pArg2);
            bLocal5 = nLocal4 == 59;
            if (!bLocal5 && sub_0000000142A47E70(sub_0000000140452FF0()))
                bLocal5 = nLocal4 >= 14 && nLocal4 <= 21 || nLocal4 >= 46 && nLocal4 <= 53;
            tLocal3.n00 = sub_0000000140536C90();
            tLocal3.n04 = sub_0000000140536CA0();
            if (bLocal5 && pArg1->Slot8((void*)*(long long*)&tLocal3))
                sub_000000014158F900();
        }
    }
    sub_00000001415E6740(pArg1, pArg2);
}
