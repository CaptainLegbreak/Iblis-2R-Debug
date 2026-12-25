// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D9FA0(void*);   // 0x00000001409D9FA0
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_0000000140BE2550(void*, void*, void*);   // 0x0000000140BE2550
int sub_0000000140BE5600(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
void sub_0000000140BE9290(void*, void*);   // 0x0000000140BE9290
int sub_0000000140BE9480(void*, void*);   // 0x0000000140BE9480
int sub_0000000140BE9530(void*, void*);   // 0x0000000140BE9530
void sub_0000000140C0A810(void*, void*);   // 0x0000000140C0A810
void sub_0000000140C832F0(void*, unsigned short, int);   // 0x0000000140C832F0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140C9A960(void*);   // 0x0000000140C9A960
int sub_0000000140C9B2D0(void*, void*, int);   // 0x0000000140C9B2D0
void sub_0000000140C9BBE0(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0
void sub_0000000140C9BC30(void*, void*);   // 0x0000000140C9BC30
void sub_0000000140CCC280(void*, void*, void*);   // 0x0000000140CCC280
int sub_0000000140E09900(D2GameStrc*, UNIT*);   // 0x0000000140E09900

// 0x0000000140BE9570
int sub_0000000140BE9570(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    unsigned char nLocal1 = 0;
    if (!UnitGetType(pArg2) && UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x4CB) == 5)
        nLocal1 = 1;
    if (sub_00000001409D9FA0(pArg2) && nLocal1)
        return sub_0000000140BE5600(pArg1, pArg2, nullptr, 1, 0, 0, 1, 0);
    if (sub_0000000140BE9480(pArg2, pArg4))
        UNITS_SetFlag(pArg2, 0x1000000, 1);
    sub_0000000140BE2550(pArg1, pArg2, pArg4);
    sub_0000000140C9B2D0(pArg1, pArg2, 0);
    D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
    sub_0000000140C832F0(pLocal2, 8, 1);
    sub_0000000140C9A960(pArg2);
    sub_0000000140BE9290(pArg1, pArg2);
    sub_0000000140C9BBE0(pArg1, pArg2);
    sub_0000000140C9BC30(pArg1, pArg2);
    if (!StatsGetState(pArg2, 7))
        sub_00000001409F4720(pArg2, 0);
    if (sub_0000000140BE9530(pArg2, pArg4))
        sub_0000000140C0A810(pArg1, pArg2);
    if (pArg4)
        sub_0000000140CCC280(pArg1, pArg4, pArg2);
    return sub_0000000140E09900(pArg1, pArg2);
}
