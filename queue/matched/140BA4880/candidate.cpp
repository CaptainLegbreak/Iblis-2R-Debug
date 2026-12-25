// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140BA4880;
struct UNIT;
struct Object_140BA4880
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
};
struct D2ClientStrc
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
};

void sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BA0D30(void*);   // 0x0000000140BA0D30
void* sub_0000000140BA0DC0(void*);   // 0x0000000140BA0DC0
void* sub_0000000140BA0DE0(void*);   // 0x0000000140BA0DE0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140BA4880
void sub_0000000140BA4880(void* pArg1, void* pArg2, UNIT* pArg3, void* pArg4)
{
    void* pLocal1 = pArg4;
    void* pLocal2 = pLocal1;
    int* pLocal3 = (int*)sub_0000000140BA0DE0(pLocal2);
    int* pLocal4 = (int*)sub_0000000140BA0D30(pLocal2);
    Object_140BA4880** pLocal5 = (Object_140BA4880**)sub_0000000140BA0DC0(pLocal2);
    (void)(*pLocal3 < *pLocal4 || (_wassert((wchar_t const*)L"currentPlayerIdx < maxPlayers", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xCF1), 0));
    (void)(!UnitGetType(pArg3) || (_wassert((wchar_t const*)L"UnitGetType(ptUnit) == UNIT_PLAYER", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xCF2), 0));
    D2ClientStrc* pLocal6 = UnitGetClient(pArg3);
    Object_140BA4880* pLocal7 = &(*pLocal5)[*pLocal3];
    ++*pLocal3;
    Object_140BA4880* pLocal8 = pLocal7;
    sub_000000014037ECD0(&pLocal8->n28, &pLocal6->n2C);
    pLocal8->n00 = StatsGetCurrentStat(pArg3, 12, 0);
    pLocal8->n01 = UNITS_GetUnitClassId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xCF9);
    pLocal8->p08 = pLocal6->p10;
    pLocal8->n04 = pLocal6->n0E;
    pLocal8->p10 = pLocal6->p18;
    pLocal8->n18 = pLocal6->n28;
    pLocal8->p20 = pLocal6->p20;
}
