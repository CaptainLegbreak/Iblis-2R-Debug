// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BF7F70;
struct Object_140BF7F70_1;
struct UNIT;
struct Object_140BF7F70_1
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};
struct Object_140BF7F70
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140BF7F70
int sub_0000000140BF7F70(UNIT* pArg1)
{
    if (!UnitGetType(pArg1))
    {
        int nLocal1 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x1537);
        unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
        Object_140BF7F70* pLocal3 = (Object_140BF7F70*)sub_000000014038E4C0(nLocal2, nLocal1);
        if (pLocal3)
            return pLocal3->n3C << 8;
    }
    else if (UnitGetType(pArg1) == 1)
    {
        int nLocal4 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x153F);
        unsigned char nLocal5 = UNITS_GetDataSet((UNIT const*)pArg1);
        Object_140BF7F70_1* pLocal6 = (Object_140BF7F70_1*)sub_00000001403A85A0(nLocal5, nLocal4);
        if (pLocal6)
            return pLocal6->n68 << 8;
    }
    return 0x600;
}
