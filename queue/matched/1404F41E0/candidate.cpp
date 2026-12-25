// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F41E0;
struct UNIT;
struct Object_1404F41E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x6];
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};

float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
void sub_00000001404F3E80(void*, void*);   // 0x00000001404F3E80
// iblis: differs this caller does not show the class behind the pointer
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F41E0
void sub_00000001404F41E0(UNIT* pArg1, Object_1404F41E0* pArg2)
{
    Object_1404F41E0* pLocal1 = pArg2;
    short nLocal2 = pLocal1->n0C;
    short nLocal3 = pLocal1->n0E;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6F3), 0));
    sub_000000014049CF60(pArg1, nLocal2, nLocal3, 0, 0, 0);
    sub_00000001404F3E80(pArg1, &pLocal1->n00);
    int nLocal4 = pLocal1->n05;
    int nLocal5 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6FF);
    int nLocal6 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6FD, (void*)"Unit Processing Function:\tSCmdMonsterChangeXYPosition\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal6, nLocal5, nLocal4);
}
