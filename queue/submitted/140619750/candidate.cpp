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
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140468F30(void*);   // 0x0000000140468F30
Item_14011C0A0* sub_00000001404AFE40(UNIT*, int);   // 0x00000001404AFE40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140601B50(void*, UNIT*, int);   // 0x0000000140601B50
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
void* sub_00000001409F8D40(void*);   // 0x00000001409F8D40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140619750
void sub_0000000140619750(UNIT* pArg1)
{
    if (!pArg1)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x203B));
    if (pLocal2 && pLocal2->n32 >= 0)
    {
        Item_14011C0A0* pLocal3 = sub_00000001404AFE40((UNIT*)pArg1, pLocal2->n32);
        if (pLocal3)
            sub_0000000140601B50(pLocal3, (UNIT*)pArg1, 0);
    }
    void* pLocal4 = sub_00000001409F8D40(pArg1);
    if (pLocal4)
        sub_0000000140468F30(pLocal4);
    if (sub_00000001409F4340(pArg1) == 1)
    {
        int nLocal5 = UnitGetType(pArg1);
        int nLocal6 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x204F);
        sub_000000014039AB00(nLocal6, nLocal5);
        return;
    }
    int nLocal7 = UnitGetType(pArg1);
    int nLocal8 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2053);
    CUNIT_RemoveClientSideUnit(nLocal8, nLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2053);
}
