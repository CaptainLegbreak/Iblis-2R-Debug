// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B15D0;
struct ROOM;
struct UNIT;
struct Object_1404B15D0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x24];
    int n28;                                // 0x28
    short n2C;                              // 0x2C
};

extern Object_1404B15D0* g_000000014995A7F0[];   // 0x000000014995A7F0
extern int g_0000000149D5E240[];   // 0x0000000149D5E240
extern int g_0000000149D5F750;   // 0x0000000149D5F750
int sub_0000000140367E00();   // 0x0000000140367E00
int GameGetFrameCount();   // 0x00000001403690F0
int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404B17B0(void*, unsigned short);   // 0x00000001404B17B0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001404B3810(void*);   // 0x00000001404B3810
int sub_00000001404B4690(void*, int);   // 0x00000001404B4690
bool sub_0000000140578EC0(int);   // 0x0000000140578EC0
int sub_0000000140601FE0();   // 0x0000000140601FE0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B15D0
void sub_00000001404B15D0()
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
    int nLocal4 = DUNGEON_GetLevelIdFromRoom(pLocal2);
    (void)(nLocal4 < DataTablesGetNumLevels(nLocal3) || (_wassert((wchar_t const*)L"eLevelId < DataTablesGetNumLevels(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0x13BF), 0));
    if (nLocal4 >= DataTablesGetNumLevels(nLocal3))
        return;
    if (nLocal4 == g_0000000149D5F750)
        return;
    g_0000000149D5F750 = nLocal4;
    if (g_0000000149D5E240[nLocal4] != 0)
        return;
    for (int nLocal5 = 0; (unsigned long long)(long long)nLocal5 < 15; ++nLocal5)
    {
        Object_1404B15D0* pLocal6 = g_000000014995A7F0[nLocal5];
        if (!pLocal6)
            break;
        if (!sub_00000001404B4690(pLocal6, nLocal4))
            continue;
        for (int nLocal7 = 0; nLocal7 < 10; ++nLocal7)
        {
            if (pLocal6->an00[nLocal7] == 0)
                break;
            else
                g_0000000149D5E240[pLocal6->an00[nLocal7]] = 1;
        }
        if ((pLocal6->n28 == 0 || sub_0000000140578EC0(pLocal6->n28)) && (unsigned int)(GameGetFrameCount() - sub_00000001404B3810(pLocal1)) > 62 && !sub_0000000140601FE0())
            sub_00000001404B17B0(pLocal1, pLocal6->n2C);
        break;
    }
}
