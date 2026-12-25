// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct Object_140E82F70;
struct Object_140E82F70_1;
struct ROOM;
struct UNIT;
struct Object_140E82F70_1
{
    char _unk0x00[0x134];
    int an134[1];                           // 0x134
};
struct Object_140E82F70
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A26A0(void*, void*);   // 0x00000001409A26A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void sub_0000000140F43D80(void*, void*, void*, int);   // 0x0000000140F43D80

// 0x0000000140E82F70
void sub_0000000140E82F70(Object_140E82F70* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 272);
    unsigned char nLocal3 = pArg1->n106;
    Object_140E82F70_1* pLocal4 = (Object_140E82F70_1*)sub_0000000140A82780(nLocal3, nLocal2);
    void* pLocal5;
    UNITS_GetCoords(pArg2, (D2CoordStrc*)(&pLocal5));
    UNIT* pLocal6 = (UNIT*)sub_000000014090E170(pLocal1);
    while (pLocal6)
    {
        int nLocal7 = UnitGetType(pLocal6);
        unsigned int nLocal8 = UNITS_GetUnitMode((UNIT const*)pLocal6);
        if (nLocal7 == 0 && nLocal8 != 17 && sub_00000001409A26A0(pArg2, pLocal6) <= pLocal4->an134[0] + 1)
            sub_0000000140F43D80(pArg1, pArg2, pLocal6, 1);
        pLocal6 = sub_00000001409F4150(pLocal6);
    }
}
