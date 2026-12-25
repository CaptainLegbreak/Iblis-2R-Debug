// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F32F0;
struct Object_1404F32F0_1;
struct UNIT;
struct Object_1404F32F0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x24];
};
#pragma pack(push, 1)
struct Object_1404F32F0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
    unsigned char n0B;                      // 0x0B
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};
#pragma pack(pop)

int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F32F0
void sub_00000001404F32F0(UNIT* pArg1, Object_1404F32F0* pArg2)
{
    Object_1404F32F0* pLocal1 = pArg2;
    unsigned short nLocal2 = pLocal1->n07;
    unsigned short nLocal3 = pLocal1->n09;
    short nLocal4 = pLocal1->n0C;
    short nLocal5 = pLocal1->n0E;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x610), 0));
    Object_1404F32F0_1 tLocal6 = {};
    tLocal6.n00 = nLocal2;
    tLocal6.n08 = nLocal3;
    tLocal6.n10 = pLocal1->n0B;
    int nLocal7 = pLocal1->n06;
    int nLocal8 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x61B);
    int nLocal9 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x619, (void*)"Unit Processing Function:\tSCmdUnitChangeXY\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal9, nLocal8, nLocal7);
    sub_000000014049CF60(pArg1, nLocal4, nLocal5, 0, 0, 0);
    sub_000000014049C1C0(pLocal1->n06, pArg1, &tLocal6, 1, 0);
}
