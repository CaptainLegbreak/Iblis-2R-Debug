// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14039BCB0;
struct Object_14039BCB0
{
    void* _unk0x00[3];
};

extern char g_0000000145BD5E88[];   // 0x0000000145BD5E88
extern int gnGameType;   // 0x0000000149D2BB1C
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void CUNIT_SyncFromServerUnit(void*);   // 0x00000001403A06D0
void* sub_00000001403A13D0(int);   // 0x00000001403A13D0
void sub_00000001403A2370(void*, void*);   // 0x00000001403A2370
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039BCB0
void UnitsSinglePlayerSyncToServerState()
{
    !gnGameType || (_wassert(L"gnGameType == GT_SINGLE_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x5D4), 0);
    Object_14039BCB0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145BD5E88, 1);
    void* pLocal2 = sub_00000001403A13D0(0);
    sub_00000001403A2370(pLocal2, (void*)CUNIT_SyncFromServerUnit);
    pLocal2 = sub_00000001403A13D0(1);
    sub_00000001403A2370(pLocal2, (void*)CUNIT_SyncFromServerUnit);
    sub_000000014033AAB0(&tLocal1);
}
