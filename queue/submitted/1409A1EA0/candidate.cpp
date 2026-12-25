// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405DE0D0_1;
struct Object_1409A1EA0;
struct Object_1409A1EA0_1;
struct Object_1409A1EA0_2;
struct Object_1409A1EA0_3;
struct Object_1409A1EA0_2;
struct Object_1409A1EA0
{
    unsigned char n00;                  // 0x00
};
struct Object_1409A1EA0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1409A1EA0_2
{
    void* _unk0x00[4];
};
struct Object_1409A1EA0_3
{
    void* _unk0x00[4];
};

void* sub_00000001405DDAA0(void*);   // 0x00000001405DDAA0
void* sub_00000001405DE0D0(Object_1405DE0D0_1*);   // 0x00000001405DE0D0
bool sub_00000001409A4140(void*, void*, void*);   // 0x00000001409A4140
void* sub_00000001409A4300(void*, void*, void*, unsigned char);   // 0x00000001409A4300
void* sub_00000001409A46B0(void*, void*, void*, unsigned char);   // 0x00000001409A46B0
void* sub_00000001409A47F0(void*, void*, void*, void*, void*);   // 0x00000001409A47F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001409A1EA0
int sub_00000001409A1EA0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    int aLocal7[7] = { nArg2, nArg3, nArg4, 0 };
    Object_1409A1EA0 tLocal2 = {};
    unsigned char nLocal1 = tLocal2.n00;
    unsigned char nLocal3 = nLocal1;
    void* pLocal4 = sub_00000001405DE0D0((Object_1405DE0D0_1*)pArg1);
    void* pLocal5 = sub_00000001405DDAA0(pArg1);
    void* pLocal6 = sub_00000001409A4300(pLocal5, pLocal4, aLocal7, nLocal3);
    Object_1409A1EA0_1 tLocal9 = {};
    unsigned char nLocal8 = tLocal9.n00;
    unsigned char nLocal10 = nLocal8;
    void* pLocal11 = sub_00000001405DE0D0((Object_1405DE0D0_1*)pArg1);
    void* pLocal12 = sub_00000001405DDAA0(pArg1);
    void* pLocal13 = sub_00000001409A46B0(pLocal12, pLocal11, aLocal7, nLocal10);
    Object_1409A1EA0_2 tLocal15;
    Object_1409A1EA0_3 tLocal14;
    tLocal15 = *(Object_1409A1EA0_2*)sub_00000001409A47F0(&tLocal14, &nArg2, &nArg3, &nArg4, &pArg5);
    bool nLocal16 = !sub_00000001409A4140(pLocal6, pLocal13, &tLocal15);
    if (!nLocal16)
    {
        LogWrite("JustHitWouldTrack", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp", 533, "Blocking castid:%u for unit %u:%u", nArg2, nArg3, nArg4);
    }
    return nLocal16;
}
