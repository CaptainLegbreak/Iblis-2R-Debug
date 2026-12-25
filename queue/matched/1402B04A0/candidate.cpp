// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B5D470();   // 0x0000000145B5D470

struct Object_140383850;
struct Object_14038E880_1;
struct Object_1402B04A0;
struct Object_1402B04A0_1;
struct Object_1402B04A0
{
    long long _unk0x00[3];
};
struct Object_1402B04A0_1
{
    long long _unk0x00[3];
};

extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void* sub_0000000140383850(Object_140383850*);   // 0x0000000140383850
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void* sub_000000014038E880(Object_14038E880_1*);   // 0x000000014038E880

// 0x00000001402B04A0
void sub_00000001402B04A0()
{
    Object_1402B04A0_1 tLocal1;
    *(Object_1402B04A0*)g_0000000149D2C4D0 = *(Object_1402B04A0*)sub_000000014038E880((Object_14038E880_1*)sub_0000000140383850((Object_140383850*)(&tLocal1)));
    sub_0000000140385F40(&tLocal1);
    atexit(sub_0000000145B5D470);
}
