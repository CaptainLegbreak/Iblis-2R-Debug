// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_14053D130;
struct Object_14053D130_1;
struct Object_14053D130_2;
struct Object_14053D130_3;
struct Object_14053D130
{
    int n00;                            // 0x00
};
struct Object_14053D130_1
{
    float f00;                          // 0x00
};
struct Object_14053D130_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14053D130_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_0000000149DC744C;   // 0x0000000149DC744C
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_000000014053D8E0(void*, int);   // 0x000000014053D8E0
void* sub_000000014053E1F0(void*, int, int);   // 0x000000014053E1F0
void* sub_000000014053E2E0(UNIT*, int, int);   // 0x000000014053E2E0
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
void sub_0000000141002820(void*, unsigned char, unsigned char);   // 0x0000000141002820
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053D130
int sub_000000014053D130(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal2;
    Object_14053D130 tLocal1;
    tLocal1.n00 = sub_0000000140AEEEB0((UNIT*)pArg1, sub_000000014054A2F0((UNIT*)pArg1, 0), &nLocal2, -1, 1);
    void* pLocal3 = sub_000000014053E1F0(pArg1, tLocal1.n00, -1);
    if (!pLocal3)
    {
        pLocal3 = sub_000000014053E2E0((UNIT*)pArg1, tLocal1.n00, -1);
    }
    int nLocal4 = UnitGetType((UNIT*)pArg1);
    int nLocal5 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xEC1);
    int nLocal6 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal4), (Object_1409D7940_4*)(&nLocal5), (Object_1409D7940_5*)(&nLocal6), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xEC3);
    void* pLocal7 = sub_000000014053D8E0(pArg1, nLocal6);
    if (!pLocal7)
    {
        int nLocal8;
        if ((char)(*(unsigned char*)((char*)&tLocal1 + 0)) != 32)
        {
            nLocal8 = (char)(*(unsigned char*)((char*)&tLocal1 + 0));
        }
        else
        {
            nLocal8 = 0;
        }
        unsigned char aLocal9[4];
        aLocal9[0] = *(unsigned char*)((char*)&nLocal8 + 0);
        int nLocal10;
        if ((char)(*(unsigned char*)((char*)&tLocal1 + 1)) != 32)
        {
            nLocal10 = (char)(*(unsigned char*)((char*)&tLocal1 + 1));
        }
        else
        {
            nLocal10 = 0;
        }
        aLocal9[1] = *(unsigned char*)((char*)&nLocal10 + 0);
        int nLocal11;
        if ((char)(*(unsigned char*)((char*)&tLocal1 + 2)) != 32)
        {
            nLocal11 = (char)(*(unsigned char*)((char*)&tLocal1 + 2));
        }
        else
        {
            nLocal11 = 0;
        }
        aLocal9[2] = *(unsigned char*)((char*)&nLocal11 + 0);
        aLocal9[3] = 0;
        LogWrite("AnimTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xECC, "ERROR: Could not find COF file for: UNIT_TYPE: %d, CLASS: %d, MODE: %d, WCLASS: %s", nLocal4, nLocal5, nLocal6, aLocal9);
        return 0;
    }
    Object_14053D130_2* pLocal12 = (Object_14053D130_2*)sub_00000001405F3C50(pLocal7);
    pLocal12 || (_wassert(L"ptCofHeader", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xED1), 0);
    int nLocal13 = g_00000001499557E0;
    int nLocal14 = g_00000001499557E4;
    if (D2HDGetHDRendererOn())
    {
        float fLocal15 = 1.0f;
        float fLocal16 = (float)sub_0000000140348780() / (float)sub_00000001403487C0() / ((float)g_00000001499557E0 / (float)g_00000001499557E4);
        float fLocal17 = ((Object_14053D130_1*)sub_0000000140547790(&fLocal16, &fLocal15))->f00;
        nLocal13 = (int)((float)nLocal13 * fLocal17);
        nArg2 += (int)((fLocal17 - 1.0f) * (float)g_00000001499557E0 / 2.0f);
    }
    int nLocal18 = nArg2 + pLocal12->n08;
    if (nArg5)
    {
        nLocal18 -= (pLocal12->n14 - pLocal12->n10) / 2;
    }
    if (nLocal18 >= nLocal13 - 1)
    {
        return 0;
    }
    int nLocal19 = nArg2 + pLocal12->n0C;
    if (nLocal19 < 0)
    {
        return 0;
    }
    int nLocal20 = nArg3 + pLocal12->n14;
    if (nLocal20 < 0)
    {
        return 0;
    }
    int nLocal21 = nArg3 + pLocal12->n10;
    if (nLocal21 >= nLocal14 - 1)
    {
        return 0;
    }
    if (nArg4 && g_0000000149DC744C)
    {
        sub_0000000141002FA0(nLocal18 - 1, nLocal21, nLocal19, nLocal21, 255, 255);
        sub_0000000141002FA0(nLocal18 - 1, nLocal20 + 1, nLocal19, nLocal20 + 1, 255, 255);
        sub_0000000141002FA0(nLocal18 - 1, nLocal21, nLocal18 - 1, nLocal20 + 1, 255, 255);
        sub_0000000141002FA0(nLocal19, nLocal21, nLocal19, nLocal20 + 1, 255, 255);
        Object_14053D130_3 tLocal22;
        tLocal22.n00 = nArg2;
        tLocal22.n04 = nArg3;
        sub_0000000141002820(&tLocal22, 1, 255);
    }
    return 1;
}
