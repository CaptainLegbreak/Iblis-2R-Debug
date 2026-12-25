// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientEntryStrc;
struct Owner_00000001413418C0;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct D2ClientEntryStrc
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014036B040();   // 0x000000014036B040
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
D2ClientEntryStrc* sub_0000000140510ED0(int);   // 0x0000000140510ED0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_0000000143F84830(void*);   // 0x0000000143F84830
void* sub_0000000143F849E0(void*);   // 0x0000000143F849E0
void sub_0000000143F84AC0(void*, void*, void*);   // 0x0000000143F84AC0
void sub_0000000143F86570(void*, void*, int);   // 0x0000000143F86570

// 0x0000000143F83D50
void sub_0000000143F83D50(Owner_00000001413418C0* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000143F849E0(pArg1);
    if (pLocal1)
    {
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
        void* pLocal3 = nullptr;
        D2ClientEntryStrc* pLocal4 = sub_0000000140510ED0(pLocal1->n08);
        if (pLocal4)
        {
            int nLocal5 = StatsGetCurrentStat(pLocal1, 12, 0);
            int nLocal6 = pLocal4->n06;
            pLocal3 = sub_0000000140A8CB10(nLocal2, !sub_000000014036B040() ? 1 : 0, nLocal6, nLocal5);
            if (pLocal3)
                sub_0000000143F86570(pArg1, pLocal3, nLocal5);
        }
        sub_0000000143F84AC0(pArg1, pLocal1, pLocal3);
        if (sub_0000000140336790())
            sub_0000000143F84830(pArg1);
        Update(pArg1);
        return;
    }
    sub_00000001404035E0(30, 0);
}
