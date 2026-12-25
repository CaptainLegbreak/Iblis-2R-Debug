// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct Object_140C69610;
struct UNIT;
struct Object_140C69610
{
    char _unk0x00[0x18];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F8DC0(void*, unsigned char, int);   // 0x00000001409F8DC0
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140C69610
void* sub_0000000140C69610(Object_140C69610* pArg1, UNIT* pArg2, int nArg3)
{
    Object_140C69610 tLocal1 = {};
    int nLocal2 = sub_00000001409F8DC0(pArg2, (unsigned char)nArg3, Byte(SUNIT_GetGameFromUnit(pArg2)->nDataSet) != Byte(1) ? 1 : 0);
    unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)pArg2);
    sub_0000000140B0CE20(nLocal3, nLocal2, 0, &tLocal1);
    *pArg1 = tLocal1;
    return pArg1;
}
