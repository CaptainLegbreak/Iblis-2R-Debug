// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F4460;
struct Object_1404F4460_1;
struct UNIT;
struct Object_1404F4460_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
};
#pragma pack(push, 1)
struct Object_1404F4460
{
    char _unk0x00[0x5];
    unsigned short n05;                     // 0x05
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
};
#pragma pack(pop)

int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F4460
void sub_00000001404F4460(UNIT* pArg1, Object_1404F4460* pArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x71F), 0));
    if (!pArg1)
        return;
    if (!pArg2)
        return;
    Object_1404F4460* pLocal1 = pArg2;
    unsigned short nLocal2 = pLocal1->n05;
    unsigned short nLocal3 = pLocal1->n07;
    Object_1404F4460_1 tLocal4 = {};
    tLocal4.n00 = nLocal2;
    tLocal4.n08 = nLocal3;
    tLocal4.n10 = pLocal1->n09;
    tLocal4.n18 = 2;
    tLocal4.p28 = (void*)4;
    sub_000000014049CF60(pArg1, nLocal2, nLocal3, 0, 0, 0);
    STATLIST_SetUnitStat(pArg1, 328, STATLIST_GetUnitBaseStat(pArg1, 328, 0) + 1, 0);
    int nLocal5 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x73E);
    int nLocal6 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x73D, (void*)"Unit Processing Function:\tSCmdMonsterChangeNeutral\tType:\t%d\tID:\t%u", nLocal6, nLocal5);
    sub_000000014049C1C0(7, pArg1, &tLocal4, 1, 0);
}
