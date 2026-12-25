// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B01F0;
struct Object_144013B30;
struct Object_144012120;
struct Object_144012120_1;
struct Object_144012120_2;
struct Object_144012120_3;
struct Object_144012120_4;
struct Object_144012120_5;
struct Object_144012120
{
    void* _unk0x00[8];
};
struct Object_144012120_1
{
    long long _unk0x00[9];
};
struct Object_144012120_3
{
    long long _unk0x00[9];
};
struct Object_144012120_2
{
    char _unk0x00[0x188];
    Object_144012120_3 a188[1];
};
struct Object_144012120_4
{
    void* p00;                          // 0x00
    void* a08[9];
};
struct Object_144012120_5
{
    void* _unk0x00[10];
};

void* sub_000000014074AE70(void*, void*);   // 0x000000014074AE70
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void* sub_0000000144013B30(Object_144013B30*, void*, void*, void*, void*);   // 0x0000000144013B30

// 0x0000000144012120
void sub_0000000144012120(Object_144012120_2* pArg1)
{
    Object_144012120 tLocal1;
    sub_0000000144013B30((Object_144013B30*)(&tLocal1), sub_000000014074AE70(pArg1, (void*)"LadderWidget"), (void*)"NonLadderToggle", (void*)"LadderToggle", 0);
    *(Object_144012120_1*)(&pArg1->a188[0]) = *(Object_144012120_1*)(&tLocal1);
    Object_144012120_4 tLocal2;
    sub_0000000144013B30((Object_144013B30*)(&tLocal2.a08), sub_000000014074AE70(pArg1, (void*)"HardcoreWidget"), (void*)"StandardToggle", (void*)"HardcoreToggle", 0);
    *(Object_144012120_1*)(&pArg1->a188[1]) = *(Object_144012120_1*)(&tLocal2.a08);
    Object_144012120_5 tLocal3;
    sub_0000000144013B30((Object_144013B30*)(&tLocal3), sub_000000014074AE70(pArg1, (void*)"ExpansionWidget"), (void*)"ExpansionToggle", (void*)"ClassicToggle", (void*)"CharacterCreateExpansionDisabled");
    *(Object_144012120_1*)(&pArg1->a188[2]) = *(Object_144012120_1*)(&tLocal3);
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}
