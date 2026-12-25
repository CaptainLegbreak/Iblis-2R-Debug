// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

extern unsigned char g_0000000149971A49;   // 0x0000000149971A49
int sub_000000014065C060(void*);   // 0x000000014065C060
// iblis: differs this caller does not show the class behind the pointer
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F4090(UNIT*);   // 0x00000001409F4090
int sub_00000001409F6BB0(void*);   // 0x00000001409F6BB0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409F6D10(void*);   // 0x00000001409F6D10
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000141135660(int, int);   // 0x0000000141135660
int sub_00000001416CC9D0();   // 0x00000001416CC9D0

// 0x000000014065B350
int sub_000000014065B350(UNIT* pArg1, int nArg2)
{
    if (!UnitGetType(pArg1) && !g_0000000149971A49)
        return 0;
    if (nArg2 == 0 && sub_00000001409F4090(pArg1))
        return 0;
    if (!UnitGetType(pArg1) && UnitGetMode((UNIT const*)pArg1) == 17 && !StatsGetState(pArg1, 7))
        return 0;
    if (nArg2 == 0)
    {
        switch (UnitGetType(pArg1))
        {
        case 1:
        case 2:
            if (StatsGetState(pArg1, 143) || StatsGetState(pArg1, 146))
                return 0;
        }
    }
    int nLocal1 = sub_00000001416CC9D0();
    int nLocal2 = sub_00000001409F6BB0(pArg1);
    int nLocal3 = sub_00000001409F6D10(pArg1);
    if (nLocal1 != 0 && !sub_0000000141135660(nLocal2, nLocal3))
        return 0;
    return sub_000000014065C060(pArg1);
}
