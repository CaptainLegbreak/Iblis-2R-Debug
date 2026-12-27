// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443ECA00_3;
struct Object_1443E3370;
struct Object_1443E3370_1;
struct Object_1443E3370_2;
struct Object_1443E3370_3;
struct Object_1443E3370_4;
struct Object_1443E3370_5;
struct Object_1443E3370_6;
struct Object_1443E3370_7;
struct Object_1443E3370_8;
struct Object_1443E3370
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;               // 0x1A7A0
    char _unk0x1A7A1[0xBB8B];
    unsigned char n2632C;               // 0x2632C
};
struct Object_1443E3370_1
{
    long long _unk0x00[5];
};
struct Object_1443E3370_3
{
    long long _unk0x00[50];
};
struct Object_1443E3370_7
{
    long long _unk0x00[5];
};
struct Object_1443E3370_8
{
    long long _unk0x00[5];
};
struct Object_1443E3370_2
{
    char _unk0x00[0x5000];
    Object_1443E3370_7 a5000[2];
    Object_1443E3370_8 a5050[2];
    Object_1443E3370_3 a50A0[10];
    unsigned char n6040;                // 0x6040
};
struct Object_1443E3370_4
{
    char _unk0x00[0x9];
};
struct Object_1443E3370_5
{
    char _unk0x00[0x5A];
};
struct Object_1443E3370_6
{
    char _unk0x00[0x1DC2];
    unsigned char n1DC2;                // 0x1DC2
    char _unk0x1DC3[0x8];
    unsigned char n1DCB;                // 0x1DCB
    char _unk0x1DCC[0x3];
    unsigned char n1DCF;                // 0x1DCF
    char _unk0x1DD0[0x2];
    unsigned char n1DD2;                // 0x1DD2
};

extern char g_0000000148A2E28C[];   // 0x0000000148A2E28C
extern char g_0000000148A2E298[];   // 0x0000000148A2E298
extern char g_0000000148A2E2B8[];   // 0x0000000148A2E2B8
extern char g_0000000148A2E3F8[];   // 0x0000000148A2E3F8
extern Object_1443ECA00_3 g_0000000148A2E440[];   // 0x0000000148A2E440
void sub_00000001443CF570(void*, void*, void*);   // 0x00000001443CF570

extern char g_0000000148A2E278[];   // 0x0000000148A2E278
extern char g_0000000148A2E290[];   // 0x0000000148A2E290
extern char g_0000000148A2E2A0[];   // 0x0000000148A2E2A0

// 0x00000001443E3370
void sub_00000001443E3370(Object_1443E3370* pArg1)
{
    Object_1443E3370_6* pLocal1 = (Object_1443E3370_6*)(&pArg1->n1A7A0);
    Object_1443E3370_2* pLocal2 = (Object_1443E3370_2*)(&pArg1->n2632C);
    void* pLocal3 = g_0000000148A2E278;
    int nLocal4 = 0;
    do
    {
        int nLocal5 = 0;
        do
        {
            sub_00000001443CF570((Object_1443E3370_1*)(&pLocal2->a50A0[nLocal4]) + nLocal5, (Object_1443E3370_4*)((Object_1443E3370_5*)g_0000000148A2E440 + nLocal4) + nLocal5, pLocal3);
            ++nLocal5;
        } while (nLocal5 < 10);
        ++nLocal4;
    } while (nLocal4 < 10);
    sub_00000001443CF570(&pLocal2->n6040, &pLocal1->n1DC2, pLocal3);
    sub_00000001443CF570(&pLocal2->n6040, &pLocal1->n1DD2, g_0000000148A2E2B8);
    sub_00000001443CF570(&pLocal2->a5000[1], &pLocal1->n1DCB, g_0000000148A2E290);
    sub_00000001443CF570(&pLocal2->a5000[0], g_0000000148A2E3F8, g_0000000148A2E298);
    sub_00000001443CF570(&pLocal2->a5050[1], &pLocal1->n1DCF, g_0000000148A2E2A0);
    sub_00000001443CF570(&pLocal2->a5050[0], g_0000000148A2E28C, g_0000000148A2E2A0);
}
