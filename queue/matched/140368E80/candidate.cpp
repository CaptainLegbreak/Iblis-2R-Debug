// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x658];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x3];
    short wFlags65C;                        // 0x65C
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
void sub_0000000140348680(int);   // 0x0000000140348680
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
bool sub_000000014038FF30(unsigned short);   // 0x000000014038FF30
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140580530();   // 0x0000000140580530
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0
void sub_000000014159A3F0();   // 0x000000014159A3F0
void* sub_00000001416CC800();   // 0x00000001416CC800
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void sub_00000001436ED4A0(void*);   // 0x00000001436ED4A0
void sub_0000000143C5C980(unsigned char);   // 0x0000000143C5C980
bool sub_0000000143C64960();   // 0x0000000143C64960
void sub_0000000143C64C40();   // 0x0000000143C64C40

// 0x0000000140368E80
void sub_0000000140368E80()
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        int nLocal2 = STATLIST_GetUnitBaseStat(pLocal1, 12, 0);
        sub_00000001403341C0()->n658 = (unsigned char)nLocal2;
        if (!sub_0000000143C64960())
            sub_0000000143C64C40();
        sub_0000000143C5C980(sub_00000001409F67C0(pLocal1) && sub_000000014038FF30(sub_00000001403341C0()->wFlags65C) ? true : false);
        sub_0000000140348680(0);
        sub_00000001436ED4A0(sub_00000001416CC800());
        sub_000000014036ADC0(1);
        if (sub_0000000142A47E70(sub_0000000140580530()))
            sub_000000014159A3F0();
    }
}
