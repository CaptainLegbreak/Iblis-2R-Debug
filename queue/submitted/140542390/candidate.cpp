// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_140542390;
struct Object_140542390
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149DC75C4[];   // 0x0000000149DC75C4
extern int g_0000000149DC75C8;   // 0x0000000149DC75C8
int sub_00000001403A00E0(UNIT*);   // 0x00000001403A00E0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10

// 0x0000000140542390
unsigned char GFX_GetHealthBarColor(void* pArg1)
{
    if (!g_0000000149DC75C8)
    {
        ((unsigned char*)g_0000000149DC75C4)[0] = sub_00000001416D3C10(0, 192, 0);
        ((unsigned char*)g_0000000149DC75C4)[1] = sub_00000001416D3C10(224, 224, 0);
        ((unsigned char*)g_0000000149DC75C4)[2] = sub_00000001416D3C10(224, 0, 0);
        ((unsigned char*)g_0000000149DC75C4)[3] = sub_00000001416D3C10(0, 0, 192);
        g_0000000149DC75C8 = 1;
    }
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA97);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA99);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal1 == 1)
    {
        Object_140542390* pLocal5 = (Object_140542390*)sub_00000001403A85A0(nLocal4, nLocal2);
        if (pLocal5->a3C[1] & ((int*)gdwBitMasks)[1])
        {
            return (unsigned char)((unsigned char*)g_0000000149DC75C4)[3];
        }
        int nLocal6 = StatsGetCurrentMaxHP((UNIT*)pArg1);
        if (!nLocal6)
        {
            return (unsigned char)((unsigned char*)g_0000000149DC75C4)[0];
        }
        int nLocal7 = sub_00000001403A00E0((UNIT*)pArg1);
        if (nLocal7 < 33)
        {
            return (unsigned char)((unsigned char*)g_0000000149DC75C4)[2];
        }
        if (nLocal7 < 66)
        {
            return (unsigned char)((unsigned char*)g_0000000149DC75C4)[1];
        }
        return (unsigned char)((unsigned char*)g_0000000149DC75C4)[0];
    }
    return (unsigned char)((unsigned char*)g_0000000149DC75C4)[0];
}
