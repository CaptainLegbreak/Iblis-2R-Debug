// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CACAE0;
struct UNIT;
struct Object_140CACAE0
{
    char _unk0x00[0x5A];
    short an5A[1];                          // 0x5A
};

int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140CACAE0
int sub_0000000140CACAE0(UNIT* pArg1)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 889);
    Object_140CACAE0* pLocal2 = (Object_140CACAE0*)DATATBLS_GetMonStatsTxtRecord(UNITS_GetDataSet((UNIT const*)pArg1), nLocal1);
    if (!pLocal2)
        return nLocal1;
    if (pLocal2->an5A[0] >= 0 && pLocal2->an5A[0] < DataTablesGetMonsterCount(UNITS_GetDataSet((UNIT const*)pArg1)))
        return pLocal2->an5A[0];
    return nLocal1;
}
