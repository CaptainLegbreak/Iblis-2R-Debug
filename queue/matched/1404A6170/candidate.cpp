// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A6170;
struct UNIT;
struct Object_1404A6170
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void sub_0000000140368220(unsigned char);   // 0x0000000140368220
void sub_0000000140368290(unsigned char);   // 0x0000000140368290
int sub_00000001403682B0();   // 0x00000001403682B0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
UNIT* Target(UNIT*);   // 0x000000014039EF70
int sub_00000001404A4650(int, void*, int, int);   // 0x00000001404A4650
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0

// 0x00000001404A6170
void sub_00000001404A6170(void* pArg1)
{
    UNIT* pLocal1 = ((Object_1404A6170*)pArg1)->p08;
    if (UnitGetType(pLocal1))
        return;
    sub_0000000140368220(0);
    if (!(unsigned char)sub_00000001403682B0())
        return;
    sub_0000000140368290(0);
    if (Target(pLocal1))
        return;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    switch ((int)UNITS_GetUnitMode((UNIT const*)pLocal1))
    {
    case 2:
    case 6:
        nLocal5 = 1;
        nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal3, &nLocal5));
        break;
    case 3:
        nLocal4 = 3;
        nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal2, &nLocal4));
        break;
    default:
        return;
    }
    sub_00000001404A4650(nLocal6, pLocal1, ((Object_1404A6170*)pArg1)->n18, ((Object_1404A6170*)pArg1)->n1C);
}
