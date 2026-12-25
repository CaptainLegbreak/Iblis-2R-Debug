// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090D9B0;
struct Object_140A0A230_1;
struct Object_140A0AB30;
struct Object_140A0AB70;
struct Object_140A0AE50;
struct Object_140A0B3B0;
struct Object_140A09F80;
struct Object_140A09F80_1;
struct Object_140A09F80_2;
struct Object_140A09F80_3;
struct Object_140A09F80_4;
struct Object_140A09F80_5;
struct Object_140A09F80
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
    char _unk0x0C[0x20];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_140A09F80_1
{
    int _unk0x00[3];
};
struct Object_140A09F80_2
{
    int _unk0x00[3];
};
struct Object_140A09F80_3
{
    int _unk0x00[3];
};
struct Object_140A09F80_4
{
    int n00;                            // 0x00
};
struct Object_140A09F80_5
{
    int n00;                            // 0x00
};

extern Object_140A0A230_1 g_000000014999D290[];   // 0x000000014999D290
extern char g_000000014999D2E0[];   // 0x000000014999D2E0
extern Object_140A0A230_1 g_000000014999D330[];   // 0x000000014999D330
int RoomGetLevelID(void*);   // 0x000000014090C630
void* sub_000000014090D9B0(Object_14090D9B0*);   // 0x000000014090D9B0
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
void sub_0000000140A0AB30(Object_140A0AB30*, int);   // 0x0000000140A0AB30
void sub_0000000140A0AB70(Object_140A0AB70*, int, int);   // 0x0000000140A0AB70
void sub_0000000140A0AE50(Object_140A0AE50*, int, int);   // 0x0000000140A0AE50
void sub_0000000140A0B3B0(Object_140A0B3B0*);   // 0x0000000140A0B3B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A09F80
void sub_0000000140A09F80(unsigned char nArg1, void* pArg2, void* pArg3)
{
    Object_140A09F80* pLocal1 = (Object_140A09F80*)sub_000000014090D9B0((Object_14090D9B0*)pArg2);
    pLocal1 || (_wassert(L"ptEnv", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 551), 0);
    ++pLocal1->n00;
    if ((unsigned long long)(long long)pLocal1->n00 >= 6)
    {
        pLocal1->n00 = 0;
    }
    sub_0000000140A0B3B0((Object_140A0B3B0*)pLocal1);
    int nLocal2 = 0;
    if (pArg3)
    {
        nLocal2 = RoomGetLevelID(pArg3);
    }
    int nLocal3 = sub_00000001409A5C40(nArg1, nLocal2);
    int nLocal4 = pLocal1->n00;
    int nLocal5 = pLocal1->n00 + 1;
    if ((long long)nLocal5 == 6)
    {
        nLocal5 = 0;
    }
    Object_140A09F80_5* pLocal6;
    Object_140A09F80_4* pLocal7;
    if (nLocal3 == 3)
    {
        pLocal6 = (Object_140A09F80_5*)((Object_140A09F80_1*)g_000000014999D2E0 + nLocal4);
        pLocal7 = (Object_140A09F80_4*)((Object_140A09F80_1*)g_000000014999D2E0 + nLocal5);
    }
    else
    {
        if (!pLocal1->n34)
        {
            pLocal6 = (Object_140A09F80_5*)((Object_140A09F80_2*)g_000000014999D290 + nLocal4);
            pLocal7 = (Object_140A09F80_4*)((Object_140A09F80_2*)g_000000014999D290 + nLocal5);
        }
        else
        {
            pLocal6 = (Object_140A09F80_5*)((Object_140A09F80_3*)g_000000014999D330 + nLocal4);
            pLocal7 = (Object_140A09F80_4*)((Object_140A09F80_3*)g_000000014999D330 + nLocal5);
        }
    }
    int nLocal8 = pLocal7->n00 * pLocal1->n2C;
    int nLocal9 = pLocal6->n00 * pLocal1->n2C;
    int nLocal10 = nLocal8 >= nLocal9 ? nLocal8 - nLocal9 : nLocal8 + pLocal1->n2C * 360 - nLocal9;
    pLocal1->f08 = (float)nLocal9 + (float)nLocal10 * 0.5f;
    sub_0000000140A0AB70((Object_140A0AB70*)pLocal1, nLocal2, nLocal3);
    sub_0000000140A0AE50((Object_140A0AE50*)pLocal1, nLocal2, nLocal3);
    sub_0000000140A0AB30((Object_140A0AB30*)pLocal1, nLocal2);
}
