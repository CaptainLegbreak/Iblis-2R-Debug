// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetACP();
extern "C" __declspec(dllimport) unsigned short __stdcall GetUserDefaultLangID();
extern "C" __declspec(dllimport) unsigned short __stdcall GetSystemDefaultLangID();
extern "C" __declspec(dllimport) void __stdcall GetComputerNameW(void*, void*);
extern "C" __declspec(dllimport) void __stdcall GetUserNameW(void*, void*);
extern "C" __declspec(dllimport) void __stdcall GetTimeZoneInformation(void*);
struct Object_144B02980;
struct Object_144B02980_1;
struct Object_144B02980_2;
struct Object_144B02980
{
    char _unk0x00[0x200];
    int n200;                           // 0x200
    char _unk0x204[0xAC];
};
struct Object_144B02980_1
{
    int n00;                            // 0x00
};
struct Object_144B02980_2
{
    unsigned char n00;                  // 0x00
};

struct D2Array_144B04800
{
    int& operator[](unsigned long long);   // 0x0000000144B04800
    void* _unk0x00[1];
};
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_0000000144B04AB0(void*);   // 0x0000000144B04AB0
void* sub_0000000144B04B70(void*);   // 0x0000000144B04B70
int sub_0000000144B2DBD0(void*, void*);   // 0x0000000144B2DBD0

// 0x0000000144B02980
void sub_0000000144B02980(void* pArg1)
{
    int nLocal1 = 0;
    Object_144B02980 tLocal2;
    nLocal1 = sub_0000000140362420(sub_0000000144B04AB0(&tLocal2), sub_0000000144B04B70(&tLocal2), (void*)"%04X", GetACP());
    ((Object_144B02980_1*)&((D2Array_144B04800*)pArg1)->operator[](1))->n00 = sub_0000000144B2DBD0(sub_0000000144B04AB0(&tLocal2), &((Object_144B02980_2*)((long long)nLocal1))->n00);
    nLocal1 = sub_0000000140362420(sub_0000000144B04AB0(&tLocal2), sub_0000000144B04B70(&tLocal2), (void*)"%04X", GetUserDefaultLangID());
    ((Object_144B02980_1*)&((D2Array_144B04800*)pArg1)->operator[](2))->n00 = sub_0000000144B2DBD0(sub_0000000144B04AB0(&tLocal2), &((Object_144B02980_2*)((long long)nLocal1))->n00);
    nLocal1 = sub_0000000140362420(sub_0000000144B04AB0(&tLocal2), sub_0000000144B04B70(&tLocal2), (void*)"%04X", GetSystemDefaultLangID());
    ((Object_144B02980_1*)&((D2Array_144B04800*)pArg1)->operator[](3))->n00 = sub_0000000144B2DBD0(sub_0000000144B04AB0(&tLocal2), &((Object_144B02980_2*)((long long)nLocal1))->n00);
    unsigned int nLocal3 = (unsigned int)(long long)sub_0000000144B04B70(&tLocal2);
    GetComputerNameW(sub_0000000144B04AB0(&tLocal2), &nLocal3);
    ((Object_144B02980_1*)&((D2Array_144B04800*)pArg1)->operator[](4))->n00 = sub_0000000144B2DBD0(sub_0000000144B04AB0(&tLocal2), (void*)(unsigned long long)nLocal3);
    nLocal3 = (unsigned int)(long long)sub_0000000144B04B70(&tLocal2);
    GetUserNameW(sub_0000000144B04AB0(&tLocal2), &nLocal3);
    --nLocal3;
    ((Object_144B02980_1*)&((D2Array_144B04800*)pArg1)->operator[](5))->n00 = sub_0000000144B2DBD0(sub_0000000144B04AB0(&tLocal2), (void*)(unsigned long long)nLocal3);
    GetTimeZoneInformation(&tLocal2.n200);
    nLocal1 = sub_0000000140362420(sub_0000000144B04AB0(&tLocal2), sub_0000000144B04B70(&tLocal2), (void*)"%d", tLocal2.n200 * -1);
    ((Object_144B02980_1*)&((D2Array_144B04800*)pArg1)->operator[](6))->n00 = sub_0000000144B2DBD0(sub_0000000144B04AB0(&tLocal2), &((Object_144B02980_2*)((long long)nLocal1))->n00);
}
