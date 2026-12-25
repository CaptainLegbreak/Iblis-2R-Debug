// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Buffer;
struct SettingGroup;
struct SettingGroupVector;
struct Object_1402BA940;
struct Object_1402BA940_1;
struct Object_1402BA940_2;
struct Object_1402BA940
{
    void* _unk0x00[3];
};
struct Object_1402BA940_1
{
    long long _unk0x00[5];
};
struct Object_1402BA940_2
{
    void* p00;                          // 0x00
};

struct sub_000000014B79CF68_Static
{
    ~sub_000000014B79CF68_Static();   // 0x0000000140587B00
    void* _unk0x00[1];
};
extern void* g_0000000149DCD0C8;   // 0x0000000149DCD0C8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
SettingGroup*const& sub_0000000140441D40(SettingGroupVector*, SettingGroup*const&);   // 0x0000000140441D40
void* sub_0000000140580A90(void*, void*);   // 0x0000000140580A90
void* sub_0000000140586D30(void*);   // 0x0000000140586D30
void sub_0000000140587410(void*, std::initializer_list<void*>, void*);   // 0x0000000140587410
// iblis: differs a list of elements is passed
SettingGroupVector* sub_0000000142A48810();   // 0x0000000142A48810

// 0x00000001402BA940
void sub_00000001402BA940()
{
    void* pLocal1 = sub_0000000142A48810();
    Object_1402BA940 tLocal2;
    unsigned char nLocal3;
    sub_0000000140587410(&tLocal2, std::initializer_list<void*>{ (void*)"sfx/monster_hd", (void*)"sfx/monster_sd", (void*)"sfx/act-boss_hd", (void*)"sfx/act-boss_sd", (void*)"sfx/eax/monster_neutral_hd", (void*)"sfx/eax/monster_neutral_sd" }, sub_0000000140586D30(&nLocal3));
    Object_1402BA940_1 tLocal4;
    unsigned char nLocal5;
    String_143E5C680(&tLocal4, (void const*)"AdvancedMonsters", (unsigned long long)Allocator_143E5C680(&nLocal5));
    void* pLocal6 = sub_0000000140580A90(&tLocal4, &tLocal2);
    g_0000000149DCD0C8 = ((Object_1402BA940_2*)&sub_0000000140441D40((SettingGroupVector*)pLocal1, *(SettingGroup*const*)(&pLocal6)))->p00;
    FreeBuffer(*(Buffer*)(&tLocal4));
    ((sub_000000014B79CF68_Static*)(&tLocal2))->sub_000000014B79CF68_Static::~sub_000000014B79CF68_Static();
}
