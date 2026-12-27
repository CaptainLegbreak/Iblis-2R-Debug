// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Item_14011C0A0;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x32];
    short n32;                              // 0x32
};

void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140468F30(void*);   // 0x0000000140468F30
Item_14011C0A0* sub_00000001404AFE40(UNIT*, int);   // 0x00000001404AFE40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140601B50(void*, UNIT*, int);   // 0x0000000140601B50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140631990(void*);   // 0x0000000140631990
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
void* sub_00000001409F8D40(void*);   // 0x00000001409F8D40
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x000000014061A0D0
void sub_000000014061A0D0(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2125);
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal1, nLocal2);
    if (pLocal3->n32 >= 0)
    {
        Item_14011C0A0* pLocal4 = sub_00000001404AFE40((UNIT*)pArg1, pLocal3->n32);
        if (pLocal4)
            sub_0000000140601B50(pLocal4, (UNIT*)pArg1, 0);
    }
    sub_0000000140631990(pArg1);
    void* pLocal5 = sub_00000001409F8D40(pArg1);
    if (pLocal5)
        sub_0000000140468F30(pLocal5);
    if (sub_00000001409F4340(pArg1) == 1)
    {
        int nLocal6 = UnitGetType(pArg1);
        int nLocal7 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x213B);
        sub_000000014039AB00(nLocal7, nLocal6);
        return;
    }
    int nLocal8 = UnitGetType(pArg1);
    int nLocal9 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x213F);
    CUNIT_RemoveClientSideUnit(nLocal9, nLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x213F);
}
