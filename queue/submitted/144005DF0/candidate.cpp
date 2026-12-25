// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416B4C50;
struct Object_144005DF0;
struct Object_144005DF0_1;
struct Object_144005DF0_2;
struct Object_144005DF0_1
{
    long long _unk0x00[5];
};
struct Object_144005DF0
{
    char _unk0x00[0x27D0];
    Object_144005DF0_1 a27D0[1];
};
struct Object_144005DF0_2
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern bool g_0000000149C98580;   // 0x0000000149C98580
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
int sub_00000001416B4C50(Object_1416B4C50*, void*);   // 0x00000001416B4C50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000144005DF0
int sub_0000000144005DF0(Object_144005DF0* pArg1)
{
    void* pLocal1 = sub_000000014169D6C0(pArg1, (void*)"GameVersionDropdown");
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = &pArg1->a27D0[g_0000000149C98580 - 1];
    Object_144005DF0_2 tLocal4;
    void* pLocal3 = &tLocal4;
    int nLocal5 = sub_00000001416B4C50((Object_1416B4C50*)pLocal1, ((sub_00000001403C03E0_Pair*)pLocal2)->Make(pLocal3));
    nLocal5 >= 0 || (_wassert(L"index >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp", 0x626), 0);
    return nLocal5;
}
