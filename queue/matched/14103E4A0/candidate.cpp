// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14046CED0_1;
struct Object_141078270_1;
struct Object_141078270_2;
struct Object_14103E4A0;
struct Object_14103E4A0;
struct Object_14103E4A0;
struct Object_14103E4A0_3;
struct Object_14103E4A0_3;
struct Object_14103E4A0
{
    long long _unk0x00[2];
};
struct Object_14103E4A0_3
{
    int _unk0x00[3];
};

Object_14103E4A0_3 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
Object_14103E4A0 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it hands back a struct
float sub_0000000140535100(float);   // 0x0000000140535100
Object_14103E4A0_3 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
Object_14103E4A0 sub_0000000141078270(Object_141078270_1*, Object_141078270_2*);   // 0x0000000141078270
// iblis: differs it hands back a struct
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B85C10(void*, int, void*, void*, float);   // 0x0000000142B85C10

extern char g_0000000145DE3690[];   // 0x0000000145DE3690

// 0x000000014103E4A0
void sub_000000014103E4A0(void* pArg1, float fArg2, float fArg3, float fArg4, void* pArg5)
{
    Object_14103E4A0 tLocal1 = sub_0000000140534BF0((void*)"", sub_0000000140535100(fArg2));
    Object_14103E4A0 tLocal2 = sub_0000000141078270((Object_141078270_1*)(&tLocal1), (Object_141078270_2*)&(const Object_14103E4A0&)sub_0000000140534BF0(g_0000000145DE3690, sub_0000000140535100(fArg3)));
    int nLocal3 = 0;
    for (; nLocal3 < 9; ++nLocal3)
    {
        Object_14103E4A0_3 tLocal4 = sub_000000014106B7E0(pArg1, (void*)&(const Object_14103E4A0_3&)sub_000000014046CED0((Object_14046CED0_1*)pArg5, (float)nLocal3));
        void* pLocal5 = sub_0000000142B78350();
        sub_0000000142B85C10(pLocal5, nLocal3, &tLocal2, &tLocal4, fArg4);
    }
}
