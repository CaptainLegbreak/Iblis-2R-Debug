// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F3E10;
struct Record_1400C5F30;
struct UNIT;

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_00000001405F1310(void*, int, int, int, int);   // 0x00000001405F1310
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_00000001409F5680(void*);   // 0x00000001409F5680
void sub_00000001409F9A70(void*, int);   // 0x00000001409F9A70

// 0x000000014062BBC0
void sub_000000014062BBC0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2;
    int nLocal3;
    int nLocal4;
    switch (nArg2)
    {
    case 8:
        pLocal2 = sub_00000001403A81B0(nLocal1, UNITS_GetUnitClassId((Object_1409F3E10*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x15AB));
        nLocal3 = 256;
        sub_00000001405F1310(pArg1, 0, 0, nLocal3, 0);
        nLocal4 = sub_00000001409F5680(pArg1) >> 1;
        sub_00000001409F9A70(pArg1, nLocal4);
        break;
    case 35:
        pLocal2 = sub_00000001403A81B0(nLocal1, UNITS_GetUnitClassId((Object_1409F3E10*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x15B3));
        nLocal4 = sub_00000001409F5680(pArg1) << 1;
        sub_00000001409F9A70(pArg1, nLocal4);
    }
}
