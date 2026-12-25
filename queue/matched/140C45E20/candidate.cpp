// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x15D];
    unsigned char n15D;                     // 0x15D
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* bcMax(void*, void*);   // 0x00000001404AA3B0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409E9160(void*, void*);   // 0x00000001409E9160
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C45E20
int sub_0000000140C45E20(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (pArg2 && sub_0000000140AF1860(pArg2) & 4)
    {
        D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
        if (pLocal1)
        {
            UNIT* pLocal2 = SUNIT_GetOwner(pArg1, pArg2);
            if (pLocal2)
            {
                int nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1DAB);
                unsigned char nLocal4 = pArg1->nDataSet;
                Record_1400C5F30* pLocal5 = sub_00000001403A81B0(nLocal4, nLocal3);
                int nLocal6 = pLocal5 ? pLocal5->n15D : 1;
                int nLocal7 = 1;
                int nLocal8 = *(int*)bcMax(&nLocal7, &nLocal6);
                if (!(sub_0000000140AF0A60(pArg2) % nLocal8))
                {
                    sub_00000001409E9160(pLocal1, pLocal2);
                    sub_00000001409E7B60(pLocal1, pArg2, 0, 1);
                }
            }
        }
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
