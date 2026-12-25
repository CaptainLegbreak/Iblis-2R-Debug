// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F34C0;
struct Object_1404F34C0_1;
struct UNIT;
struct Object_1404F34C0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
};
struct Object_1404F34C0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    int n08;                                // 0x08
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};

int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F34C0
void sub_00000001404F34C0(UNIT* pArg1, Object_1404F34C0* pArg2)
{
    Object_1404F34C0* pLocal1 = pArg2;
    int nLocal2 = pLocal1->n08;
    short nLocal3 = pLocal1->n0C;
    short nLocal4 = pLocal1->n0E;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x62A), 0));
    Object_1404F34C0_1 tLocal5 = {};
    tLocal5.n00 = pLocal1->n07;
    tLocal5.n08 = nLocal2;
    int nLocal6 = pLocal1->n06;
    int nLocal7 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x634);
    int nLocal8 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x632, (void*)"Unit Processing Function:\tSCmdUnitChangeID\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal8, nLocal7, nLocal6);
    sub_000000014049CF60(pArg1, nLocal3, nLocal4, 0, 0, 0);
    sub_000000014049C1C0(pLocal1->n06, pArg1, &tLocal5, 1, 0);
}
