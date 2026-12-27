// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_140A74310;
struct Object_140C9ED20;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int ITEMSGetType(void*);   // 0x0000000140A42620
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
int sub_0000000140A47920(UNIT*);   // 0x0000000140A47920
int sub_0000000140A47F70(UNIT*);   // 0x0000000140A47F70
int ItemsCanStack(UNIT*, UNIT*);   // 0x0000000140A49F20
int sub_0000000140A6B630(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
int sub_0000000140A6F700(D2InventoryStrc*);   // 0x0000000140A6F700
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140CD89C0
int sub_0000000140CD89C0(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, nArg3);
    void* pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, nArg4);
    if (pLocal1 && pLocal2)
    {
        if (ITEMSGetType(pLocal1) == 22 && ITEMSGetType(pLocal2) == 18 && StatsGetCurrentStat((UNIT*)pLocal2, 70, 0) < ITEMSGetMaxStack((UNIT*)pLocal2) && sub_0000000140A3FCB0((UNIT*)pLocal1, 0) == sub_0000000140A3FCB0((UNIT*)pLocal2, 0))
        {
            return 1;
        }
        if (ItemsCanStack((UNIT*)pLocal2, (UNIT*)pLocal1) && StatsGetCurrentStat((UNIT*)pLocal2, 70, 0) < ITEMSGetMaxStack((UNIT*)pLocal2))
        {
            return 2;
        }
        unsigned char nLocal3 = (unsigned char)sub_0000000140A47920((UNIT*)pLocal2);
        if (sub_0000000140A47F70((UNIT*)pLocal1) && ITEMSDataTestFlagsDebug((UNIT*)pLocal1, 16, 0x100A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp") && ITEMSDataTestFlagsDebug((UNIT*)pLocal2, 16, 0x100A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp") && ITEMSDataTestFlagsDebug((UNIT*)pLocal2, 0x800, 0x100A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp") && sub_0000000140A47350((UNIT*)pLocal2) && (unsigned int)nLocal3 > (unsigned int)(UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x100A) ? sub_0000000140A6F700((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x100A)) : 0))
        {
            return 3;
        }
        int nLocal4;
        if (sub_0000000140A41D30((UNIT*)pLocal2) == 0x20786F62 && sub_0000000140A6B630((Object_140A74310*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x100C), (UNIT*)pLocal1, sub_00000001409F8DC0((UNIT*)pArg2, 3, pArg1->gameVersion != (E8)1), &nLocal4, &nLocal4, 3))
        {
            return 4;
        }
    }
    return 0;
}
