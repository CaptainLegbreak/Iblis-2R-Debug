// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BF2BC0;
struct UNIT;
struct Object_140BF2BC0
{
    char _unk0x00[0xFA];
    short nFA;                              // 0xFA
};

void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
int sub_00000001404D4850(unsigned char);   // 0x00000001404D4850
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140BFC420(unsigned char, void*, void*, int, void*);   // 0x0000000140BFC420
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0

// 0x0000000140BF2BC0
void sub_0000000140BF2BC0(UNIT* pArg1, int nArg2, void* pArg3)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return;
    void* pLocal1 = sub_0000000140CC44A0(pArg1);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_140BF2BC0* pLocal3 = (Object_140BF2BC0*)DATATBLS_GetMonStatsTxtRecord(nLocal2, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x13C1));
    if (!pLocal3 || pLocal3->nFA <= 0 || pLocal3->nFA > sub_00000001404D4850(nLocal2))
        return;
    sub_0000000140BFC420(nLocal2, pLocal1, pArg1, pLocal3->nFA, pArg3);
}
