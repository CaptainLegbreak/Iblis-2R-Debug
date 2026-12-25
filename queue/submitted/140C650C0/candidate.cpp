// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

void sub_00000001409143F0(UNIT*);   // 0x00000001409143F0
int StatsGetCurrentMaxDurability(void*);   // 0x0000000140916170
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void sub_0000000140C0A390(UNIT*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
void sub_0000000140C633E0(void*, void*, int, int);   // 0x0000000140C633E0
void sub_0000000140C65960(UNIT*);   // 0x0000000140C65960
void sub_0000000140C6D880(void*, UNIT*, UNIT*);   // 0x0000000140C6D880
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0

// 0x0000000140C650C0
void D2GAME_RepairBrokenItem(void* pArg1, void* pArg2, void* pArg3)
{
    ItemSetFlags((UNIT*)pArg3, 256, 0);
    int nLocal1 = StatsGetCurrentMaxDurability((UNIT*)pArg3);
    if (nLocal1 > 0)
    {
        sub_0000000140C0A390((UNIT*)pArg3, pArg2 ? UnitGetClient((UNIT*)pArg2) : 0, 1, 72, nLocal1, 0);
    }
    sub_0000000140C6D880(pArg1, (UNIT*)pArg2, (UNIT*)pArg3);
    sub_0000000140C633E0(pArg1, pArg2, 0, 0);
    sub_00000001409F8860((UNIT*)pArg2, 1);
    int nLocal2 = sub_00000001409F7610(pArg3);
    int nLocal3 = nLocal2;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = sub_0000000140A3F330((UNIT*)pArg3);
    int nLocal7 = sub_0000000140A43D20((UNIT*)pArg3);
    int nLocal8 = UnitGetMode((UNIT const*)pArg3);
    sub_0000000140DD98E0(pArg1, pArg2, pArg3, 512, 0, nLocal8, nLocal7, nLocal6, nLocal5);
    sub_00000001409143F0((UNIT*)pArg2);
    sub_0000000140C65960((UNIT*)pArg2);
}
