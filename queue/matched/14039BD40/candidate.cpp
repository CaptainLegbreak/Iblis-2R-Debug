// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403A2370;
struct Object_14039BD40;
struct Object_14039BD40
{
    void* _unk0x00[3];
};

extern char g_0000000145BD5EB0[];   // 0x0000000145BD5EB0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403A1070(void*);   // 0x00000001403A1070
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403A13D0(int);   // 0x00000001403A13D0
void sub_00000001403A2370(Object_1403A2370**, void(*)(void*));   // 0x00000001403A2370

// 0x000000014039BD40
void UnitsForceSyncToServerState()
{
    Object_14039BD40 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145BD5EB0, 1);
    void* pLocal2 = sub_00000001403A13D0(0);
    sub_00000001403A2370((Object_1403A2370**)pLocal2, (void(*)(void*))sub_00000001403A1070);
    pLocal2 = sub_00000001403A13D0(1);
    sub_00000001403A2370((Object_1403A2370**)pLocal2, (void(*)(void*))sub_00000001403A1070);
    sub_000000014033AAB0(&tLocal1);
}
