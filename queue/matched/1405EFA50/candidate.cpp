// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

bool sub_00000001405F04F0(void*, void*);   // 0x00000001405F04F0
void* sub_00000001405F0540(void*);   // 0x00000001405F0540
void* sub_00000001405F0560(void*);   // 0x00000001405F0560
void* sub_00000001405F0A20(void*, void*);   // 0x00000001405F0A20
void* sub_00000001405F0AA0(void*, void*);   // 0x00000001405F0AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620

// 0x00000001405EFA50
unsigned char sub_00000001405EFA50(void* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetType(pArg2);
    if (nLocal1 != 4 || ITEMS_GetPrimaryType(pArg2) != 4)
        return 0;
    int nLocal2 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AutoGoldManager.cpp", 151);
    void* pLocal3 = pArg1;
    void* pLocal4;
    sub_00000001405F0A20(pLocal3, &pLocal4);
    void* pLocal5;
    void* pLocal6;
    for (; sub_00000001405F04F0(&pLocal4, sub_00000001405F0AA0(pLocal6 = pArg1, &pLocal5)); sub_00000001405F0560(&pLocal4))
    {
        int* pLocal7;
        if (*(pLocal7 = (int*)sub_00000001405F0540(&pLocal4)) == nLocal2)
            return 1;
    }
    return 0;
}
