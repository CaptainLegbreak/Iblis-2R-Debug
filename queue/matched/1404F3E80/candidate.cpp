// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F3E80;
struct Object_1404F3E80_1;
struct UNIT;
struct Object_1404F3E80_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    char _unk0x34[0x4];
};
struct Object_1404F3E80
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
};

int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F3E80
void sub_00000001404F3E80(UNIT* pArg1, Object_1404F3E80* pArg2)
{
    Object_1404F3E80* pLocal1 = pArg2;
    unsigned short nLocal2 = pLocal1->n06;
    unsigned short nLocal3 = pLocal1->n08;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6BF), 0));
    Object_1404F3E80_1 tLocal4 = {};
    tLocal4.n00 = nLocal2;
    tLocal4.n08 = nLocal3;
    tLocal4.p10 = (void*)(unsigned long long)(unsigned int)pLocal1->n0A;
    tLocal4.n18 = 2;
    tLocal4.n20 = 0;
    tLocal4.n28 = 4;
    tLocal4.n30 = pLocal1->n0B;
    int nLocal5 = pLocal1->n05;
    int nLocal6 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6CE);
    int nLocal7 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6CC, (void*)"Unit Processing Function:\tSCmdMonsterChangeXYNoPath\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal7, nLocal6, nLocal5);
    sub_000000014049C1C0(pLocal1->n05, pArg1, &tLocal4, 1, 0);
}
