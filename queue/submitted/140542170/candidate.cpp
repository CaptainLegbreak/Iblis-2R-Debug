// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140548E50;
struct ROOM;
struct UNIT;

extern char g_0000000149DC7440[];   // 0x0000000149DC7440
extern int g_0000000149DC75C0;   // 0x0000000149DC75C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void UIDrawLoadScreen(unsigned char);   // 0x0000000140403F60
void sProcessMonsterUnit(void*, int);   // 0x0000000140541DF0
void sub_0000000140542110(void*, int);   // 0x0000000140542110
void* sub_0000000140548E50(Object_140548E50**, void*);   // 0x0000000140548E50
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
int sub_0000000143E935E0();   // 0x0000000143E935E0

// 0x0000000140542170
void sub_0000000140542170(int nArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return;
    void** pLocal3;
    unsigned int nLocal4;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal2, (ROOM***)(&pLocal3), (int*)(&nLocal4));
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal1);
    unsigned int nLocal6 = 0;
    for (unsigned int nLocal7 = 0; nLocal7 < nLocal4; ++nLocal7)
    {
        if (g_0000000149DC75C0 != 0 && nArg1 == 0)
        {
            int nLocal8 = nLocal6 % 32;
            ++nLocal6;
            if (nLocal8 != 0)
                UIDrawLoadScreen(1);
        }
        if (g_0000000149DC75C0 == 0 && (unsigned int)sub_0000000143E935E0() >= 30)
            break;
        UNIT* pLocal9 = (UNIT*)sub_000000014090E170(pLocal3[(unsigned long long)nLocal7]);
        while (pLocal9)
        {
            int nLocal10 = UnitGetType(pLocal9);
            int nLocal11 = UnitGetClassEx(pLocal9, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x8D4);
            int nLocal12 = UNITS_GetAnimOrSeqMode(pLocal9);
            D2COMMON_11013_ConvertMode(pLocal9, &nLocal10, &nLocal11, &nLocal12, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x8D6);
            if (nLocal10 == 1)
            {
                if (nLocal11 < DataTablesGetMonsterCount(nLocal5))
                {
                    int nLocal13 = 1;
                    if (nLocal12 == 12 && ((int*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal11))[12] != 0)
                        nLocal13 = 0;
                    if (nLocal13 != 0)
                        sProcessMonsterUnit(pLocal9, nArg1);
                }
            }
            else if (nLocal10 == 0)
                sub_0000000140542110(pLocal9, nArg1);
            if (g_0000000149DC75C0 == 0 && (unsigned int)sub_0000000143E935E0() >= 30)
                return;
            pLocal9 = sub_00000001409F4150(pLocal9);
        }
    }
}
