// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14062B220;
struct Object_14062B3E0;
struct UNIT;
struct Object_14062B3E0
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_14062B220* p10;                  // 0x10
};

int sub_000000014062B220(UNIT*, void*, UNIT*, Object_14062B220*);   // 0x000000014062B220
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014062B3E0
int sub_000000014062B3E0(unsigned char nArg1, UNIT* pArg2, Object_14062B3E0* pArg3)
{
    Object_14062B3E0* pLocal1 = pArg3;
    (void)(pLocal1 && pLocal1->p10 || (_wassert((wchar_t const*)L"ptData && ptData->ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1436), 0));
    int nLocal2 = UnitGetType(pArg2);
    if (nLocal2 == 1 && StatsGetAlignment(pArg2) == 2)
        return 1;
    if (nLocal2 != 0)
        return 0;
    if (!sub_000000014062B220(pLocal1->p00, pLocal1->p08, pArg2, pLocal1->p10))
        return 0;
    return 1;
}
