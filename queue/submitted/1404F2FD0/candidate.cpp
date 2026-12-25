// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F2FD0;
struct Object_1404F2FD0_1;
struct UNIT;
struct Object_1404F2FD0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x24];
};
#pragma pack(push, 1)
struct Object_1404F2FD0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
};
#pragma pack(pop)

int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
void sub_000000014050CD60(int, unsigned char);   // 0x000000014050CD60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F2FD0
void sub_00000001404F2FD0(UNIT* pArg1, Object_1404F2FD0* pArg2)
{
    Object_1404F2FD0* pLocal1 = pArg2;
    unsigned short nLocal2 = pLocal1->n07;
    unsigned short nLocal3 = pLocal1->n09;
    int nLocal4 = pLocal1->n02;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5E0), 0));
    Object_1404F2FD0_1 tLocal5 = {};
    tLocal5.n00 = nLocal2;
    tLocal5.n08 = nLocal3;
    tLocal5.n10 = pLocal1->n0B;
    int nLocal6 = pLocal1->n06;
    int nLocal7 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5EA);
    int nLocal8 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5E8, (void*)"Unit Processing Function:\tSCmdUnitChangeXY\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal8, nLocal7, nLocal6);
    sub_000000014049C1C0(pLocal1->n06, pArg1, &tLocal5, 1, 0);
    if (!pLocal1->n01)
        sub_000000014050CD60(nLocal4, pLocal1->n0C);
}
