// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144956540;
struct Object_144969570;
struct Object_144955A80;
struct Object_144955A80_1;
struct Object_144969570
{
    Object_144969570(void*&&, void*&&, void*, void*, void*, void*);   // 0x0000000144969570
    Object_144969570(const Object_144969570&);
    void* _unk0x00[13];
};
struct Object_144955A80
{
    long long _unk0x00[4];
};
struct Object_144955A80_1
{
    long long _unk0x00[5];
};

extern char g_0000000149003FF7[];   // 0x0000000149003FF7
void sub_0000000144956540(Object_144956540*, int*, void*, void*, void*);   // 0x0000000144956540
void sub_000000014495CE50(void*, Object_144969570);   // 0x000000014495CE50
// iblis: differs an object is passed by value
void* sub_000000014496E040(void*);   // 0x000000014496E040
void sub_00000001449767F0(void*);   // 0x00000001449767F0
void* sub_0000000144989940(void*);   // 0x0000000144989940
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4B4E0(void*, void*);   // 0x0000000144B4B4E0
void sub_0000000144DB6050(void*);   // 0x0000000144DB6050
void sub_0000000144DB60A0(void*);   // 0x0000000144DB60A0
void sub_0000000144DC2070(int, void*, void*, void*);   // 0x0000000144DC2070

// 0x0000000144955A80
void sub_0000000144955A80(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144955A80 tLocal1;
    sub_0000000144DB6050(&tLocal1);
    void* pLocal2 = sub_0000000144989940(&tLocal1);
    sub_0000000144B4B4E0(pLocal2, pArg2);
    Object_144955A80_1 tLocal3;
    sub_000000014495CE50(&tLocal3, Object_144969570((void*)((void*)sub_0000000144956540), +pArg1, g_0000000149003FF7, (void*)"", &tLocal1, sub_000000014496E040(pArg4)));
    sub_0000000144DC2070(sub_0000000144A13080(pArg1), pArg3, &tLocal1, &tLocal3);
    sub_00000001449767F0(&tLocal3);
    sub_0000000144DB60A0(&tLocal1);
}
