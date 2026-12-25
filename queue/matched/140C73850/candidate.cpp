// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C73850;
struct Object_140C73850_1;
struct Object_140C73850_2;
struct UNIT;
struct Object_140C73850_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C73850_1
{
    UNIT** p00;                             // 0x00
    Object_140C73850_2** p08;               // 0x08
};
struct Object_140C73850
{
    char _unk0x00[0x18];
};

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x0000000140C73850
void* sub_0000000140C73850(Object_140C73850_1* pArg1, Object_140C73850* pArg2)
{
    Object_140C73850 tLocal1 = {};
    if (StatsGetState(*pArg1->p00, 186) && Byte((*pArg1->p08)->n106) != Byte(1))
    {
        int nLocal2 = sub_00000001409F8DC0(*pArg1->p00, 4, Byte((*pArg1->p08)->n106) != Byte(1) ? 1 : 0);
        unsigned char nLocal3 = (*pArg1->p08)->n106;
        sub_0000000140B0CE20(nLocal3, nLocal2, 0, &tLocal1);
    }
    else if (!UnitGetType(*pArg1->p00) && !StatsGetState(*pArg1->p00, 186) && !StatsGetState(*pArg1->p00, 7))
    {
        int nLocal4 = sub_00000001409F8DC0(*pArg1->p00, 4, Byte((*pArg1->p08)->n106) != Byte(1) ? 1 : 0);
        unsigned char nLocal5 = (*pArg1->p08)->n106;
        sub_0000000140B0CE20(nLocal5, nLocal4, 0, &tLocal1);
    }
    *pArg2 = tLocal1;
    return pArg2;
}
