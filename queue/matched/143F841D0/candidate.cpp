// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientEntryStrc;
struct D2RLoadingStrc;
struct Object_143F841D0;
struct Object_143F841D0_1;
struct UNIT;
struct Object_143F841D0_1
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
struct Object_143F841D0
{
    char _unk0x00[0x10];
};
struct D2ClientEntryStrc
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};
struct UNIT
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014036B040();   // 0x000000014036B040
int sub_0000000140380FD0(void*, void*, ...);   // 0x0000000140380FD0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
D2ClientEntryStrc* sub_0000000140510ED0(int);   // 0x0000000140510ED0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_0000000143F84830(void*);   // 0x0000000143F84830
void sub_0000000143F84930(void*, void*);   // 0x0000000143F84930
void* sub_0000000143F849E0(void*);   // 0x0000000143F849E0
void sub_0000000143F86570(void*, void*, int);   // 0x0000000143F86570
void sub_0000000143F86750(void*);   // 0x0000000143F86750
void* sub_0000000143F88240(void*, void*);   // 0x0000000143F88240

// 0x0000000143F841D0
void sub_0000000143F841D0(D2RLoadingStrc* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000143F849E0(pArg1);
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
        {
            Object_143F841D0 tLocal3;
            sub_0000000140380FD0(&tLocal3, (void*)"Skill%d", nLocal2);
            Object_143F841D0_1* pLocal4 = (Object_143F841D0_1*)sub_0000000143F88240(pArg1, &tLocal3);
            if (pLocal4)
            {
                pLocal4->Slot9(0);
                pLocal4->Slot10(0);
            }
        }
        sub_0000000143F84930(pArg1, pLocal1);
        D2ClientEntryStrc* pLocal5 = sub_0000000140510ED0(pLocal1->n08);
        if (pLocal5)
        {
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal1);
            int nLocal7 = StatsGetCurrentStat(pLocal1, 12, 0);
            void* pLocal8 = sub_0000000140A8CB10(nLocal6, !sub_000000014036B040() ? 1 : 0, pLocal5->n06, nLocal7);
            if (pLocal8)
                sub_0000000143F86570(pArg1, pLocal8, nLocal7);
        }
        sub_0000000143F86750(pArg1);
        if (sub_0000000140336790())
        {
            sub_00000001404035B0(1, 0);
            sub_0000000143F84830(pArg1);
        }
        OnOpened(pArg1);
        return;
    }
    sub_00000001404035E0(30, 0);
}
