// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1404A6E70;
struct Object_1409E96E0;
struct UNIT;
struct Object_1404A6E70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
};

extern int g_0000000149D5E1C8;   // 0x0000000149D5E1C8
int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001404A6E70
int sub_00000001404A6E70(Object_1404A6E70* pArg1)
{
    if (pArg1->n00 & 0x10)
    {
        g_0000000149D5E1C8 = 0;
        return 0;
    }
    if (pArg1->n00 & 4)
    {
        if (pArg1->p10)
            g_0000000149D5E1C8 = 2;
        else
            g_0000000149D5E1C8 = 1;
        return 1;
    }
    if (pArg1->n00 & 8)
    {
        if (g_0000000149D5E1C8 == 0 && !(pArg1->n00 & 0x200))
            return 0;
        if (pArg1->p10)
        {
            int nLocal1 = UnitGetType(pArg1->p10);
            D2DynamicPathStrc* pLocal2;
            unsigned int nLocal3;
            switch (nLocal1)
            {
            case 0:
            case 1:
            case 5:
                nLocal3 = UNITS_GetUnitMode((UNIT const*)pArg1->p08);
                pLocal2 = sub_00000001409F41F0(pArg1->p08);
                if (sub_00000001409E96E0((Object_1409E96E0*)pLocal2) != 17 && (nLocal3 == 2 || nLocal3 == 3 || nLocal3 == 6))
                {
                    return 0;
                    break;
                }
                return 1;
            }
            return 0;
        }
        else
            return 1;
    }
    return 1;
}
