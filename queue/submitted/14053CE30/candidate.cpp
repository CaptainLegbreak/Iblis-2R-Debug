// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_14053CE30;
struct Object_14053CE30_1;
struct Object_14053CE30
{
    int n00;                            // 0x00
};
struct Object_14053CE30_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};

void* sub_000000014053D8E0(void*, int);   // 0x000000014053D8E0
void* sub_000000014053E1F0(void*, int, int);   // 0x000000014053E1F0
void* sub_000000014053E2E0(UNIT*, int, int);   // 0x000000014053E2E0
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053CE30
int GFX_HitTestUnitGfx(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal2;
    Object_14053CE30 tLocal1;
    tLocal1.n00 = sub_0000000140AEEEB0((UNIT*)pArg1, sub_000000014054A2F0((UNIT*)pArg1, 0), &nLocal2, -1, 1);
    void* pLocal3 = sub_000000014053E1F0(pArg1, tLocal1.n00, -1);
    if (!pLocal3)
    {
        pLocal3 = sub_000000014053E2E0((UNIT*)pArg1, tLocal1.n00, -1);
    }
    int nLocal4 = UnitGetType((UNIT*)pArg1);
    int nLocal5 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE92);
    int nLocal6 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal4), (Object_1409D7940_4*)(&nLocal5), (Object_1409D7940_5*)(&nLocal6), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE94);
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
        LogWrite("AnimTbls", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE9C, "ERROR: Could not find COF file for: UNIT_TYPE: %d, CLASS: %d, MODE: %d, WCLASS: %s", nLocal4, nLocal5, nLocal6, aLocal9);
    }
    if (!pLocal7)
    {
        return 0;
    }
    Object_14053CE30_1* pLocal12 = (Object_14053CE30_1*)sub_00000001405F3C50(pLocal7);
    pLocal12 || (_wassert(L"ptCofHeader", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xEA5), 0);
    if (nArg4 >= nArg2 + pLocal12->n08 - 16 && nArg4 < nArg2 + pLocal12->n0C + 16 && nArg5 >= nArg3 + pLocal12->n10 - 16 && nArg5 < nArg3 + pLocal12->n14 + 16)
    {
        return 1;
    }
    return 0;
}
