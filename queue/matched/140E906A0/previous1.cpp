// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E906A0;
struct UNIT;
struct Object_140E906A0
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140E906A0
int sub_0000000140E906A0(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp", 0x6C7);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_140E906A0* pLocal3 = (Object_140E906A0*)sub_00000001403A85A0(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    for (int nLocal4 = 0; nLocal4 < 8; ++nLocal4)
    {
        if (pLocal3->an1C4[nLocal4] == nArg2)
            return 1;
    }
    return 0;
}
