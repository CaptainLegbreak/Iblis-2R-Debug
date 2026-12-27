// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403F5630;
struct Object_14046CED0_1;
struct Object_140534880_2;
struct Object_140534DF0;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_14143FC70_2;
struct Object_141457010_1;
struct Object_141457400;
struct Object_141457400_1;
struct Object_141457AB0;
struct Object_141452B80;
struct Object_141452B80;
struct Object_141452B80_2;
struct Object_141452B80_2;
struct Object_141452B80;
struct Object_141452B80_5;
struct Object_141452B80;
struct Object_141452B80;
struct Object_141452B80
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
};
struct Object_141452B80_2
{
    long long _unk0x00[2];
};
struct Object_141452B80_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

extern float g_000000014AAC3E8C;   // 0x000000014AAC3E8C
extern float g_000000014AAC3E90;   // 0x000000014AAC3E90
extern float g_000000014AAC3E98;   // 0x000000014AAC3E98
extern float g_000000014AAC3E9C;   // 0x000000014AAC3E9C
int sub_00000001403F2FF0();   // 0x00000001403F2FF0
int sub_00000001403F3040();   // 0x00000001403F3040
float sub_00000001403F5630(Object_1403F5630*);   // 0x00000001403F5630
Object_141452B80 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
int sub_000000014048E770(int*, int*);   // 0x000000014048E770
Object_141452B80 sub_0000000140534DF0(Object_140534DF0*, Object_140534880_2*);   // 0x0000000140534DF0
// iblis: differs it hands back a struct
float sub_0000000140535100(float);   // 0x0000000140535100
void* sub_00000001408A61C0(Object_1408A61C0*, Object_1408A61C0_1*);   // 0x00000001408A61C0
Object_141452B80 sub_000000014143FC70(Object_14143FC70_2*);   // 0x000000014143FC70
// iblis: differs it hands back a struct
Object_141452B80 sub_0000000141457010(Object_141457010_1*);   // 0x0000000141457010
// iblis: differs it hands back a struct
void* sub_0000000141457400(Object_141457400*, Object_141457400_1*);   // 0x0000000141457400
void* sub_0000000141457AB0(Object_141457AB0*);   // 0x0000000141457AB0
int sub_00000001416CC840();   // 0x00000001416CC840
float sub_0000000142E6F0E0(float);   // 0x0000000142E6F0E0
extern "C" float atanf(float);
extern "C" float tanf(float);

extern Object_141452B80 g_0000000145ECC118;   // 0x0000000145ECC118
// iblis: differs the types here are placeholders, and the code is the same
extern char g_0000000145ECC138[];   // 0x0000000145ECC138

// 0x0000000141452B80
void* sub_0000000141452B80(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141452B80 tLocal1;
    tLocal1 = g_0000000145ECC118;
    if (pArg3)
    {
        int nLocal2 = sub_00000001416CC840();
        float fLocal3 = !nLocal2 ? g_000000014AAC3E9C : g_000000014AAC3E98;
        float fLocal4 = 1.33333337f;
        float fLocal5 = sub_00000001403F5630((Object_1403F5630*)pArg3);
        float fLocal6 = 2.0f * atanf(tanf(0.5f * sub_0000000140535100(fLocal5)) * 1.33333337f);
        float fLocal7 = fLocal5 / sub_0000000142E6F0E0(400.0f);
        float fLocal8 = 0.5f * fLocal3 * fLocal7 / tanf(0.5f * fLocal6);
        Object_141452B80_2 tLocal9;
        tLocal9 = *(Object_141452B80_2*)sub_0000000141457AB0((Object_141457AB0*)pArg3);
        Object_141452B80 tLocal10 = sub_0000000140534DF0((Object_140534DF0*)(&tLocal9), (Object_140534880_2*)"");
        tLocal1 = sub_000000014046CED0((Object_14046CED0_1*)&(const Object_141452B80&)sub_0000000141457010((Object_141457010_1*)(&tLocal10)), fLocal8);
        int nLocal11 = 0;
        int nLocal12 = 0;
        sub_000000014048E770(&nLocal11, &nLocal12);
        float fLocal13 = (float)sub_00000001403F2FF0() * fLocal7 + (float)nLocal11;
        float fLocal14 = (float)sub_00000001403F3040() * fLocal7 + (float)nLocal12;
        Object_141452B80_5 tLocal15;
        tLocal15.f00 = tLocal10.f00;
        tLocal15.f04 = 0.0f;
        tLocal15.f08 = tLocal10.f08;
        Object_141452B80 tLocal16;
        tLocal16 = *(Object_141452B80*)(&tLocal15);
        Object_141452B80 tLocal17 = sub_000000014143FC70((Object_14143FC70_2*)(&tLocal16));
        sub_0000000141457400((Object_141457400*)(&tLocal1), (Object_141457400_1*)&(const Object_141452B80&)sub_000000014046CED0((Object_14046CED0_1*)&(const Object_141452B80&)sub_000000014046CED0((Object_14046CED0_1*)(&tLocal17), fLocal14), g_000000014AAC3E90));
        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal1), (Object_1408A61C0_1*)&(const Object_141452B80&)sub_000000014046CED0((Object_14046CED0_1*)(&tLocal17), (1.0f - fLocal7) * 7.25f));
        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal1), (Object_1408A61C0_1*)&(const Object_141452B80&)sub_000000014046CED0((Object_14046CED0_1*)&(const Object_141452B80&)sub_000000014046CED0((Object_14046CED0_1*)&(const Object_141452B80&)sub_0000000140534DF0((Object_140534DF0*)(&tLocal9), (Object_140534880_2*)g_0000000145ECC138), fLocal13), g_000000014AAC3E8C));
    }
    *(Object_141452B80*)pArg2 = tLocal1;
    return pArg2;
}
