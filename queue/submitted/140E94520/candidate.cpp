// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0

// 0x0000000140E94520
void sub_0000000140E94520(UNIT* pArg1)
{
    int nLocal1 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp", 28);
    int nLocal2 = UnitGetType(pArg1);
    void* pLocal3 = sub_0000000140914660(0, 0, nLocal2, nLocal1);
    if (!pLocal3)
        return;
    sub_0000000140911120(pArg1, pLocal3, 1);
    unsigned char nLocal4 = UNITS_GetDataSet((UNIT const*)pArg1);
    StatListSetStat(nLocal4, pLocal3, 79, 25, 0);
    StatListSetStat(nLocal4, pLocal3, 80, 25, 0);
    D2GAME_UpdateAttribute(pArg1, 79, 25, pArg1, 0);
    D2GAME_UpdateAttribute(pArg1, 80, 25, pArg1, 0);
}
