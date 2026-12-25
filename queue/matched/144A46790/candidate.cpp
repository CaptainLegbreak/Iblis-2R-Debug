// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A47100_1;
struct Object_144A47100_28;
struct Object_144A47100_8;
struct Object_144A482C0_4;
struct Object_144A4A340;
struct Object_144A4B2C0;
struct Object_144A4B920;
struct Object_144A46790;
struct Object_144A46790_1;
struct Object_144A4A340
{
    Object_144A4A340(void*&&, void*&&, void*, void*, void*);   // 0x0000000144A4A340
    Object_144A4A340(const Object_144A4A340&);
    void* _unk0x00[15];
};
struct Object_144A4B2C0
{
    Object_144A4B2C0(void*);   // 0x0000000144A4B2C0
    Object_144A4B2C0(const Object_144A4B2C0&);
    void* _unk0x00[5];
};
struct Object_144A46790
{
    long long _unk0x00[12];
};
struct Object_144A46790_1
{
    long long _unk0x00[5];
};

extern char g_0000000149049A9E[];   // 0x0000000149049A9E
extern char g_0000000149049A9F[];   // 0x0000000149049A9F
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000144A47100(Object_144A47100_28*, Object_144A47100_8*, int, Object_144A47100_1*);   // 0x0000000144A47100
int sub_0000000144A482C0(void*, Object_144A482C0_4*, Object_144A4B2C0);   // 0x0000000144A482C0
// iblis: differs an object is passed by value
void sub_0000000144A491C0(void*, Object_144A4A340);   // 0x0000000144A491C0
// iblis: differs an object is passed by value
void* sub_0000000144A4B920(Object_144A4B920*, void*, void*, int, unsigned char);   // 0x0000000144A4B920
void sub_0000000144A4BF50(void*);   // 0x0000000144A4BF50

// 0x0000000144A46790
int sub_0000000144A46790(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_144A46790 tLocal1;
    sub_0000000144A4B920((Object_144A4B920*)(&tLocal1), pArg2, pArg3, nArg4, 0);
    Object_144A46790_1 tLocal2;
    sub_0000000144A491C0(&tLocal2, Object_144A4A340((void*)((void*)sub_0000000144A47100), +pArg1, &tLocal1, g_0000000149049A9E, g_0000000149049A9F));
    int nLocal3 = sub_0000000144A482C0(pArg1, (Object_144A482C0_4*)(&tLocal1), Object_144A4B2C0(&tLocal2));
    sub_0000000143E2CCA0(&tLocal2);
    sub_0000000144A4BF50(&tLocal1);
    return nLocal3;
}
