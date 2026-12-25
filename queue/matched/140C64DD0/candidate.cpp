// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void sub_0000000140C64A60(void*, void*);   // 0x0000000140C64A60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C64B10(void*, void*);   // 0x0000000140C64B10
void sub_0000000140C6C380(void*, void*, int);   // 0x0000000140C6C380
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140C64DD0
void sub_0000000140C64DD0(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    int nLocal1 = StatsGetCurrentStat(pArg3, 70, 0);
    int nLocal2 = nLocal1 + nArg4;
    bool bLocal3 = UnitGetMode((UNIT const*)pArg3) == 2 || !UnitGetMode((UNIT const*)pArg3) && !sub_0000000140A43D20(pArg3);
    if (nLocal1 > 0 && nLocal2 <= 0 && bLocal3)
        sub_0000000140C64B10(pArg2, pArg3);
    sub_0000000140912830(pArg3, 70, nArg4, 0);
    sub_0000000140C7CFC0(UnitGetClient(pArg2), pArg3, 1, 70, nLocal2, 0);
    if (!bLocal3)
        return;
    if (nLocal1 > 0 && nLocal2 > 0)
    {
        sub_0000000140C6C380(pArg2, pArg3, nArg4);
        return;
    }
    if (nLocal1 <= 0 && nLocal2 > 0)
        sub_0000000140C64A60(pArg2, pArg3);
}
