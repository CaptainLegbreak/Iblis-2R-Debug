// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x658];
    unsigned char n658;                     // 0x658
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_0000000140348680(int);   // 0x0000000140348680
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_00000001416CC800();   // 0x00000001416CC800
void sub_00000001436ED4A0(void*);   // 0x00000001436ED4A0

// 0x0000000140358560
void sub_0000000140358560(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    int nLocal2 = STATLIST_GetUnitBaseStat(pLocal1, 12, 0);
    GetGlobalInitParams()->n658 = (unsigned char)nLocal2;
    sub_0000000140348680(0);
    sub_00000001436ED4A0(sub_00000001416CC800());
    sub_000000014036ADC0(1);
}
