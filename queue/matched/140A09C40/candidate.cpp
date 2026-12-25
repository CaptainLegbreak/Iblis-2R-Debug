// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A09C40;
struct Object_140A0AB30;
struct ROOM;
struct Object_140A09C40
{
    void* _unk0x00[2];
};
struct Object_140A0AB30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

extern char g_0000000145CD6748[];   // 0x0000000145CD6748
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0
bool sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
void sub_0000000140A0AB30(Object_140A0AB30*, int);   // 0x0000000140A0AB30
void sub_0000000140A0AB70(void*, int, int);   // 0x0000000140A0AB70
void sub_0000000140A0AE50(void*, int, int);   // 0x0000000140A0AE50
void sub_0000000140A0B440(void*, int, float);   // 0x0000000140A0B440
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A09C40
int EnvironmentProcess(unsigned char nArg1, void* pArg2, ROOM* pArg3, float fArg4)
{
    Object_140A09C40 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145CD6748, 1);
    Object_140A0AB30* pLocal2 = (Object_140A0AB30*)sub_000000014090D9B0(pArg2);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptEnv", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 432), 0));
    int nLocal3 = pLocal2->n04;
    int nLocal4 = 0;
    if (pArg3)
        nLocal4 = DUNGEON_GetLevelIdFromRoom(pArg3);
    int nLocal5 = sub_00000001409A5C40(nArg1, nLocal4);
    sub_0000000140A0B440(pLocal2, nLocal5, fArg4);
    sub_0000000140A0AB70(pLocal2, nLocal4, nLocal5);
    sub_0000000140A0AE50(pLocal2, nLocal4, nLocal5);
    sub_0000000140A0AB30(pLocal2, nLocal4);
    if (nLocal3 != pLocal2->n04)
    {
        int nLocal6 = 1;
        sub_000000014033AAB0(&tLocal1);
        return nLocal6;
    }
    int nLocal7 = 0;
    sub_000000014033AAB0(&tLocal1);
    return nLocal7;
}
