// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F6BB0;
struct Object_1409F6D10;
struct Record_1400C5F30;
struct UNIT;
struct Object_14065B480;
struct Object_14065B480_1;
struct Object_14065B480_2;
struct Object_14065B480
{
    char _unk0x00[0xF1];
    unsigned char aF1[1];
};
struct Object_14065B480_1
{
    char _unk0x00[0xC8];
    short nC8;                          // 0xC8
    short nCA;                          // 0xCA
    short nCC;                          // 0xCC
};
struct Object_14065B480_2
{
    char _unk0x00[0xD4];
    unsigned short nD4;                 // 0xD4
    unsigned short nD6;                 // 0xD6
};

extern int g_0000000149D2BAC0;   // 0x0000000149D2BAC0
extern unsigned char g_0000000149E88920;   // 0x0000000149E88920
extern unsigned char g_0000000149E88921;   // 0x0000000149E88921
bool sub_0000000140369580();   // 0x0000000140369580
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_00000001403F3040();   // 0x00000001403F3040
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void sub_00000001404E6370(int, int, UNIT*);   // 0x00000001404E6370
int sub_000000014053B0F0(void*, int, int, int, int, int);   // 0x000000014053B0F0
int sub_00000001405F0FC0(UNIT*);   // 0x00000001405F0FC0
int sub_00000001405F1000(UNIT*);   // 0x00000001405F1000
int sub_0000000140610B10(void*);   // 0x0000000140610B10
int sub_000000014065B350(UNIT*, int);   // 0x000000014065B350
int sub_000000014065C780(void*);   // 0x000000014065C780
void sub_000000014070D400(UNIT*, int);   // 0x000000014070D400
void sub_000000014070D4F0(UNIT*, int);   // 0x000000014070D4F0
void sub_000000014070D5D0(void*, int);   // 0x000000014070D5D0
void PLRSKILLS_CallSkillSeqDoBackward(void*, int);   // 0x000000014070D600
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
void sub_00000001409F59F0(void*, int);   // 0x00000001409F59F0
int sub_00000001409F6BB0(Object_1409F6BB0*);   // 0x00000001409F6BB0
int sub_00000001409F6D10(Object_1409F6D10*);   // 0x00000001409F6D10
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
unsigned short sub_0000000140A447C0(UNIT*);   // 0x0000000140A447C0
void* sub_0000000140A44980(void*, UNIT*);   // 0x0000000140A44980
void* sub_0000000140A44A90(UNIT*);   // 0x0000000140A44A90
void* sub_0000000140A44C70(UNIT*);   // 0x0000000140A44C70
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void sub_00000001411354D0(int, int, int, int*, int*, int);   // 0x00000001411354D0
void sub_00000001411356D0();   // 0x00000001411356D0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
int sub_0000000142AE5380();   // 0x0000000142AE5380

// 0x000000014065B480
void sub_000000014065B480(Object_14065B480_2* pArg1, int nArg2, int nArg3)
{
    if (!sub_000000014065B350((UNIT*)pArg1, nArg3))
    {
        return;
    }
    int nLocal1 = sub_00000001416CC9D0();
    int nLocal2 = sub_00000001409F6BB0((Object_1409F6BB0*)pArg1);
    int nLocal3 = sub_00000001409F6D10((Object_1409F6D10*)pArg1);
    int nLocal4 = UnitGetType((UNIT*)pArg1);
    int nLocal10;
    int nLocal11;
    if (nLocal1)
    {
        int nLocal5 = 0;
        if (UnitGetType((UNIT*)pArg1) == 2)
        {
            unsigned int nLocal6 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp", 309);
            unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
            Object_14065B480* pLocal8 = (Object_14065B480*)sub_0000000140A82780(nLocal7, nLocal6);
            unsigned int nLocal9 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
            if (pLocal8->aF1[nLocal9] == 2)
            {
                nLocal5 = 1;
            }
        }
        sub_00000001411354D0(nLocal2, nLocal3, 0, &nLocal10, &nLocal11, nLocal5);
        int nLocal12 = sub_00000001403F3050();
        int nLocal13 = nLocal10;
        nLocal10 = nLocal13 + nLocal12;
        int nLocal14 = sub_00000001403F3070();
        int nLocal15 = nLocal11;
        nLocal11 = nLocal15 + nLocal14;
    }
    else
    {
        nLocal10 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        nLocal11 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    }
    int nLocal16 = 0;
    switch (nLocal4)
    {
    case 0:
        sub_000000014070D400((UNIT*)pArg1, nArg2);
        if (sub_000000014053B0F0(pArg1, nArg2, nLocal10, nLocal11, nLocal16, 1))
        {
            sub_00000001409F59F0(pArg1, 1);
        }
        sub_000000014070D4F0((UNIT*)pArg1, nArg2);
        break;
    case 1:
    {
        if (sub_0000000140610B10(pArg1))
        {
            nLocal16 = 1;
        }
        sub_000000014070D5D0(pArg1, nArg2);
        if (sub_000000014053B0F0(pArg1, nArg2, nLocal10, nLocal11, nLocal16, 1))
        {
            sub_00000001409F59F0(pArg1, 1);
        }
        PLRSKILLS_CallSkillSeqDoBackward(pArg1, nArg2);
        break;
    }
    case 3:
    {
        int nLocal17 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp", 356);
        unsigned char nLocal18 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_14065B480_1* pLocal19 = (Object_14065B480_1*)sub_00000001403A81B0(nLocal18, nLocal17);
        if (!pLocal19)
        {
            break;
        }
        if (sub_000000014053B0F0(pArg1, nArg2, nLocal10 + pLocal19->nC8, nLocal11 + pLocal19->nCA + pLocal19->nCC, 0, 1))
        {
            sub_00000001409F59F0(pArg1, 1);
        }
        if (sub_0000000142AE5380() && sub_0000000142AE5380() < 4)
        {
            int nLocal20 = nLocal10 - sub_00000001403F3050() + pLocal19->nC8;
            int nLocal21 = nLocal11 - sub_00000001403F3070() + pLocal19->nCA;
            sub_00000001404E6370(nLocal20, nLocal21, (UNIT*)pArg1);
        }
        break;
    }
    default:
    {
        if (sub_000000014053B0F0(pArg1, nArg2, nLocal10, nLocal11, 0, 1))
        {
            sub_00000001409F59F0(pArg1, 1);
        }
        if (UnitGetType((UNIT*)pArg1) == 4 && g_0000000149E88920)
        {
            int nLocal22 = nLocal10 - sub_00000001403F3050();
            int nLocal23 = nLocal22 + sub_00000001405F0FC0((UNIT*)pArg1);
            int nLocal24 = nLocal11 - sub_00000001403F3070();
            int nLocal25 = nLocal24 + sub_00000001405F1000((UNIT*)pArg1);
            sub_00000001416D4C10(nLocal23, nLocal25, (void*)"ITEM LEVEL: %d", sub_0000000140A407B0((UNIT*)pArg1));
        }
        if (UnitGetType((UNIT*)pArg1) == 4 && sub_0000000140A44C70((UNIT*)pArg1) && g_0000000149E88921)
        {
            int nLocal26 = nLocal10 - sub_00000001403F3050();
            int nLocal27 = nLocal26 + sub_00000001405F0FC0((UNIT*)pArg1);
            int nLocal28 = nLocal11 - sub_00000001403F3070();
            int nLocal29 = nLocal28 + sub_00000001405F1000((UNIT*)pArg1);
            int nLocal30 = nLocal29 - sub_00000001403F3040();
            void* pLocal31 = sub_0000000140A44A90((UNIT*)pArg1);
            sub_00000001416D4C10(nLocal27, nLocal30, (void*)"%lld, %lld, %lld, %lld", (void*)((long long*)pLocal31)[4], (void*)((long long*)pLocal31)[5], (void*)((long long*)pLocal31)[6], (void*)((long long*)pLocal31)[7]);
            nLocal30 -= sub_00000001403F3040();
            sub_00000001416D4C10(nLocal27, nLocal30, (void*)"%lld, %lld, %lld, %lld", (void*)((long long*)pLocal31)[0], (void*)((long long*)pLocal31)[1], (void*)((long long*)pLocal31)[2], (void*)((long long*)pLocal31)[3]);
            nLocal30 -= sub_00000001403F3040();
                int nLocal32;
            sub_00000001416D4C10(nLocal27, nLocal30, (void*)"ITEM CREATED: %d", sub_000000014065C780(sub_0000000140A44980(&nLocal32, (UNIT*)pArg1)));
            unsigned short nLocal33 = sub_0000000140A447C0((UNIT*)pArg1);
            nLocal30 -= sub_00000001403F3040();
            sub_00000001416D4C10(nLocal27, nLocal30, (void*)"SPAWNER NAME: %s", !nLocal33 ? (void*)"No ID Available" : (void*)sub_0000000140F44550(nLocal33));
        }
    }
    }
    if (nLocal1)
    {
        sub_00000001411356D0();
    }
    if (sub_00000001409F4340(pArg1))
    {
        return;
    }
    if (g_0000000149D2BAC0)
    {
        int nLocal34 = UnitGetType((UNIT*)pArg1);
        if (!nLocal34 || nLocal34 == 1)
        {
            int nLocal35 = 0;
            int nLocal36 = 0;
            if (sub_0000000140369580())
            {
                void* pLocal37 = DEBUG_GetUnitFromTypeAndGUID(nLocal34, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp", 430));
                if (pLocal37)
                {
                    nLocal35 = UNITS_GetClientCoordX((UNIT const*)pLocal37);
                    nLocal36 = UNITS_GetClientCoordY((UNIT const*)pLocal37);
                }
            }
            else
            {
                nLocal35 = pArg1->nD4;
                nLocal36 = pArg1->nD6;
                sub_00000001409D1500(&nLocal35, &nLocal36);
            }
            sub_000000014053B0F0(pArg1, nArg2, nLocal35, nLocal36, 1, 0);
        }
    }
}
