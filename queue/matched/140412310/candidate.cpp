// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140412310;
struct Object_140412310_1;
struct Object_140412310_2;
struct Object_140415BE0_1;
struct Object_14090E3B0;
struct ROOM;
struct UNIT;
struct Object_140412310_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140412310_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140412310
{
    void* _unk0x00[2];
};

extern char g_0000000145BE8618[];   // 0x0000000145BE8618
extern int g_0000000149D3D4D8;   // 0x0000000149D3D4D8
extern int g_0000000149D3DBD4;   // 0x0000000149D3DBD4
extern int g_0000000149D3DBD8;   // 0x0000000149D3DBD8
extern int g_0000000149D3DBDC;   // 0x0000000149D3DBDC
extern int g_0000000149D3DBE0;   // 0x0000000149D3DBE0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_0000000140415910(int);   // 0x0000000140415910
void sub_0000000140415BE0(unsigned char, Object_14090E3B0*, int, Object_140415BE0_1*);   // 0x0000000140415BE0
int sub_000000014041DF40(int);   // 0x000000014041DF40
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140412310
void AutoMapUpdate()
{
    Object_140412310 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BE8618, 1);
    if (sub_0000000140404390())
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (g_0000000149D3D4D8 != 0)
    {
        --g_0000000149D3D4D8;
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    (void)(pLocal2 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x67F), 0));
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal2);
    g_0000000149D3DBDC = UNITS_GetClientCoordX((UNIT const*)pLocal2);
    g_0000000149D3DBE0 = UNITS_GetClientCoordY((UNIT const*)pLocal2);
    int nLocal4 = sub_000000014041DF40(g_0000000149D3DBD4 - g_0000000149D3DBDC);
    int nLocal5 = sub_000000014041DF40(g_0000000149D3DBD8 - g_0000000149D3DBE0);
    int nLocal6 = nLocal4 > nLocal5 ? (nLocal5 + nLocal4 * 2) / 2 : (nLocal4 + nLocal5 * 2) / 2;
    if (nLocal6 >= 80)
    {
        g_0000000149D3DBD4 = g_0000000149D3DBDC;
        g_0000000149D3DBD8 = g_0000000149D3DBE0;
        ROOM* pLocal7 = (ROOM*)UnitGetCenterRoom();
        if (pLocal7)
        {
            ROOM** pLocal8 = nullptr;
            unsigned int nLocal9 = 0;
            DUNGEON_GetAdjacentRoomsListFromRoom(pLocal7, &pLocal8, (int*)(&nLocal9));
            int nLocal10 = DUNGEON_GetLevelIdFromRoom(pLocal7);
            int nLocal11 = ((Object_140412310_1*)sub_00000001409AF830(nLocal3, nLocal10))->n08;
            Object_140415BE0_1* pLocal12 = (Object_140415BE0_1*)sub_0000000140415910(nLocal11);
            for (unsigned int nLocal13 = 0; nLocal13 < nLocal9; ++nLocal13)
            {
                int nLocal14;
                int nLocal15;
                if (nLocal11 == (nLocal14 = ((Object_140412310_2*)(nLocal15 = DUNGEON_GetLevelIdFromRoom(pLocal8[(unsigned long long)nLocal13]), sub_00000001409AF830(nLocal3, nLocal15)))->n08))
                    sub_0000000140415BE0(nLocal3, (Object_14090E3B0*)pLocal8[(unsigned long long)nLocal13], 0, pLocal12);
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
