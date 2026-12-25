// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DB06F0;
struct Object_140DB06F0_1;
struct UNIT;
struct Object_140DB06F0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    unsigned char n33;                      // 0x33
};
struct Object_140DB06F0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140DB0B20(void*, int);   // 0x0000000140DB0B20
void sub_0000000140DB0B80(void*, int);   // 0x0000000140DB0B80
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140DB0CC0(void*, int);   // 0x0000000140DB0CC0
void sub_0000000140DB0D20(void*, int);   // 0x0000000140DB0D20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140DB06F0
void sub_0000000140DB06F0(Object_140DB06F0* pArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2))
        return;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 323);
    unsigned char nLocal2 = pArg1->n106;
    Object_140DB06F0_1* pLocal3 = (Object_140DB06F0_1*)sub_000000014038E4C0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = pLocal3->n30;
    sub_0000000140DB0B20(pArg2, nLocal4 - STATLIST_GetUnitBaseStat(pArg2, 0, 0));
    int nLocal5 = pLocal3->n32;
    sub_0000000140DB0B80(pArg2, nLocal5 - STATLIST_GetUnitBaseStat(pArg2, 1, 0));
    int nLocal6 = pLocal3->n31;
    sub_0000000140DB0CC0(pArg2, nLocal6 - STATLIST_GetUnitBaseStat(pArg2, 2, 0));
    int nLocal7 = pLocal3->n33;
    sub_0000000140DB0D20(pArg2, nLocal7 - STATLIST_GetUnitBaseStat(pArg2, 3, 0));
}
