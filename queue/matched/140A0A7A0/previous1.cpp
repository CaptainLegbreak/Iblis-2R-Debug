// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0AB00;
struct Object_140A0AB30;
struct ROOM;
struct Object_140A0AB00
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0
bool sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
void sub_0000000140A0AB00(Object_140A0AB00*);   // 0x0000000140A0AB00
void sub_0000000140A0AB30(Object_140A0AB30*, int);   // 0x0000000140A0AB30
void sub_0000000140A0AB70(void*, int, int);   // 0x0000000140A0AB70
void sub_0000000140A0AE50(void*, int, int);   // 0x0000000140A0AE50
void sub_0000000140A0B3B0(void*);   // 0x0000000140A0B3B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A0A7A0
void sub_0000000140A0A7A0(unsigned char nArg1, void* pArg2, ROOM* pArg3)
{
    Object_140A0AB00* pLocal1 = (Object_140A0AB00*)sub_000000014090D9B0(pArg2);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptEnv", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 730), 0));
    ++pLocal1->n30;
    if (pLocal1->n30 >= 3)
        pLocal1->n30 = 0;
    sub_0000000140A0AB00(pLocal1);
    sub_0000000140A0B3B0(pLocal1);
    int nLocal2 = 0;
    if (pArg3)
        nLocal2 = DUNGEON_GetLevelIdFromRoom(pArg3);
    int nLocal3 = sub_00000001409A5C40(nArg1, nLocal2);
    sub_0000000140A0AB70(pLocal1, nLocal2, nLocal3);
    sub_0000000140A0AE50(pLocal1, nLocal2, nLocal3);
    sub_0000000140A0AB30((Object_140A0AB30*)pLocal1, nLocal2);
}
