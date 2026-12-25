// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1404913D0;
struct Object_1404913D0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};

extern float g_0000000149D5B950;   // 0x0000000149D5B950
extern unsigned char g_0000000149D5B980[];   // 0x0000000149D5B980
extern unsigned char g_0000000149D5B990[];   // 0x0000000149D5B990
extern unsigned char g_0000000149D5B9A0[];   // 0x0000000149D5B9A0
extern char g_0000000149D5B9B0[];   // 0x0000000149D5B9B0
extern char g_0000000149D5B9C0[];   // 0x0000000149D5B9C0
extern int g_0000000149D5BA30[];   // 0x0000000149D5BA30
extern int g_0000000149D5BA40[];   // 0x0000000149D5BA40
extern int g_0000000149D5BA94;   // 0x0000000149D5BA94
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_00000001404933B0(int);   // 0x00000001404933B0
void sub_0000000140493A80(int);   // 0x0000000140493A80
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10

// 0x00000001404913D0
void sub_00000001404913D0(int nArg1)
{
    sub_00000001404933B0(1);
    if (!g_0000000149D5BA94)
    {
        sub_0000000140493A80(nArg1);
        g_0000000149D5BA94 = 1;
    }
    ((int*)g_0000000149D5BA30)[0] = 0x1D4C;
    ((int*)g_0000000149D5BA30)[1] = 250;
    ((int*)g_0000000149D5BA30)[2] = 0xBB8;
    ((int*)g_0000000149D5BA30)[3] = 125;
    if (sub_00000001409A5C40(((Object_1404913D0*)GetGlobalInitParams())->n9CF, nArg1) == 2)
    {
        ((int*)g_0000000149D5BA30)[2] *= 3;
    }
    if (sub_00000001409A5C40(((Object_1404913D0*)GetGlobalInitParams())->n9CF, nArg1) == 4)
    {
        ((int*)g_0000000149D5BA30)[2] *= 3;
    }
    ((int*)g_0000000149D5BA40)[0] = 0x1D4C;
    ((int*)g_0000000149D5BA40)[1] = 250;
    ((int*)g_0000000149D5BA40)[2] = 0xBB8;
    ((int*)g_0000000149D5BA40)[3] = 50;
    int nLocal1 = 0;
    for (; nLocal1 < 12; ++nLocal1)
    {
        unsigned char nLocal2 = (unsigned char)(98 - nLocal1 * 80 / 12);
        ((unsigned char*)g_0000000149D5B980)[nLocal1] = sub_00000001416D3C10(nLocal2, (unsigned char)(nLocal2 + 25), nLocal2);
        nLocal2 = (unsigned char)(45 - nLocal1 * 40 / 12);
        ((unsigned char*)g_0000000149D5B990)[nLocal1] = sub_00000001416D3C10(nLocal2, (unsigned char)(nLocal2 + 10), nLocal2);
        nLocal2 = (unsigned char)(25 - nLocal1 * 24 / 12);
        ((unsigned char*)g_0000000149D5B9A0)[nLocal1] = sub_00000001416D3C10(nLocal2, (unsigned char)(nLocal2 + 5), nLocal2);
        nLocal2 = (unsigned char)(nLocal1 * 80 / 12 + 120);
        ((unsigned char*)g_0000000149D5B9C0)[nLocal1] = sub_00000001416D3C10(nLocal2, nLocal2, nLocal2);
        nLocal2 = (unsigned char)(nLocal1 * 80 / 12 + 170);
        ((unsigned char*)g_0000000149D5B9B0)[nLocal1] = sub_00000001416D3C10(nLocal2, nLocal2, nLocal2);
    }
    g_0000000149D5B950 = 0.0f;
}
