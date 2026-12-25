// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1449565E0;
struct Object_144969670;
struct Object_144955BD0;
struct Object_144955BD0_1;
struct Object_144969670
{
    Object_144969670(void*&&, void*&&, void*, void*, void*);   // 0x0000000144969670
    Object_144969670(const Object_144969670&);
    void* _unk0x00[12];
};
struct Object_144955BD0
{
    long long _unk0x00[4];
};
struct Object_144955BD0_1
{
    long long _unk0x00[5];
};

extern char g_0000000149003FF7[];   // 0x0000000149003FF7
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_00000001449565E0(Object_1449565E0*, int*, void*, void*);   // 0x00000001449565E0
void sub_000000014495CF70(void*, Object_144969670);   // 0x000000014495CF70
// iblis: differs an object is passed by value
void* sub_00000001449899D0(void*);   // 0x00000001449899D0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4B4E0(void*, void*);   // 0x0000000144B4B4E0
void sub_0000000144DB74B0(void*);   // 0x0000000144DB74B0
void sub_0000000144DB7500(void*);   // 0x0000000144DB7500
void sub_0000000144DC2400(int, void*, void*, void*);   // 0x0000000144DC2400

// 0x0000000144955BD0
void sub_0000000144955BD0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144955BD0 tLocal1;
    sub_0000000144DB74B0(&tLocal1);
    void* pLocal2 = sub_00000001449899D0(&tLocal1);
    sub_0000000144B4B4E0(pLocal2, pArg2);
    Object_144955BD0_1 tLocal3;
    sub_000000014495CF70(&tLocal3, Object_144969670((void*)((void*)sub_00000001449565E0), +pArg1, g_0000000149003FF7, &tLocal1, sub_0000000144817620(pArg4)));
    sub_0000000144DC2400(sub_0000000144A13080(pArg1), pArg3, &tLocal1, &tLocal3);
    sub_00000001447FF060(&tLocal3);
    sub_0000000144DB7500(&tLocal1);
}
