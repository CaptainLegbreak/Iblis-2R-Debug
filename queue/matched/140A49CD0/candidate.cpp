// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;
struct Object_140A49CD0;
struct Object_140A49CD0
{
    char _unk0x00[0x13A];
    unsigned char n13A;                 // 0x13A
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int ITEMSGetType(void*);   // 0x0000000140A42620
unsigned char sub_0000000140A476E0(UNIT*);   // 0x0000000140A476E0
int sub_0000000140A47920(UNIT*);   // 0x0000000140A47920
int sub_0000000140A50560(void*);   // 0x0000000140A50560

// 0x0000000140A49CD0
int sub_0000000140A49CD0(void* pArg1)
{
    if (ITEMSGetType(pArg1) == 4 || ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x1000, 0x157F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        return 0;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1583);
    Object_140A49CD0* pLocal2 = (Object_140A49CD0*)DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)pArg1), nLocal1);
    if (pLocal2->n13A && sub_0000000140A41D30((UNIT*)pArg1) != 0x2067656C)
    {
        return 0;
    }
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 256, 0x158F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        return 0;
    }
    if (sub_0000000140A50560(pArg1) || ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x800, 0x1594, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        return 0;
    }
    if (!sub_0000000140A476E0((UNIT*)pArg1))
    {
        return 0;
    }
    if ((unsigned char)sub_0000000140A47920((UNIT*)pArg1))
    {
        return 0;
    }
    return 1;
}
