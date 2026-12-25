// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_140877F30;
struct Record_1400C5F30;
struct UNIT;
struct Object_140BC54A0;
struct Object_140BC54A0_1;
struct Object_140BC54A0_2;
struct Object_140BC54A0_3;
struct Object_140BC54A0_4;
struct Object_140BC54A0_5;
struct Object_140BC54A0_6;
struct Object_140BC54A0_7;
struct Object_140BC54A0
{
    void* _unk0x00[20];
};
struct Object_140BC54A0_1
{
    void* _unk0x00[20];
};
struct Object_140BC54A0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
};
struct Object_140BC54A0_3
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x69];
    int n170;                           // 0x170
};
struct Object_140BC54A0_4
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140BC54A0_5
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140BC54A0_6
{
    long long _unk0x00[36];
};
struct Object_140BC54A0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[10];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[5];
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};

extern char g_0000000145D0CA9B[];   // 0x0000000145D0CA9B
extern char g_0000000145D0CA9F[];   // 0x0000000145D0CA9F
void* sub_0000000140339760(void*);   // 0x0000000140339760
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
float sub_0000000140386330(void*);   // 0x0000000140386330
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
float sub_0000000140877F30(Object_140877F30*);   // 0x0000000140877F30
void* sub_00000001408D6900(void*);   // 0x00000001408D6900
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
bool sub_0000000140BC5040();   // 0x0000000140BC5040
void sub_0000000140BC5050(void*);   // 0x0000000140BC5050
void* sub_0000000140BC6EB0(void*, void*);   // 0x0000000140BC6EB0
void sub_0000000140BC71D0(D2GameStrc*, UNIT*, void*, int);   // 0x0000000140BC71D0
int sub_0000000140BC86C0(int);   // 0x0000000140BC86C0
void* sub_0000000140BC8AF0(void*, void*);   // 0x0000000140BC8AF0
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50

// 0x0000000140BC54A0
void sub_0000000140BC54A0(Object_140BC54A0_3* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, void* pArg8, Object_140BC54A0_2* pArg9, int nArg10)
{
    Object_140BC54A0 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC54A0_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    if (!nArg4)
    {
        DestroyRepeated(&tLocal2);
        DestroyRepeated(&tLocal1);
        return;
    }
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    if (nArg10)
    {
        nArg4 >>= 8;
        nArg6 >>= 8;
        nArg7 >>= 8;
    }
    int nLocal3 = StatsGetCurrentStat((UNIT*)pArg3, 6, 0) >> 8;
    int nLocal4 = StatsGetCurrentStat((UNIT*)pArg3, 7, 0) >> 8;
    nLocal3 -= nArg7;
    unsigned char nLocal5 = pArg9->n00 & 0x2000 ? true : false;
    void* pLocal6 = nLocal5 ? (void*)" * 2(crit!)" : g_0000000145D0CA9B;
    int nLocal7 = 100 - nArg5;
    void* pLocal8 = nLocal7 > 100 ? (void*)"(vuln)" : (nLocal7 < 100 ? (void*)"(resist)" : g_0000000145D0CA9F);
    void* pLocal9 = (void*)"???";
    int nLocal10 = sub_0000000140BC86C0(pArg9->n10);
    int nLocal11 = sub_0000000140BC86C0(pArg9->n08);
    if (nLocal10 > 0 && nLocal10 < DataTablesGetNumMissileStats(pArg1->n106))
    {
        Object_140BC54A0_4* pLocal12 = (Object_140BC54A0_4*)sub_00000001403A81B0(pArg1->n106, pArg9->n10);
        if (pLocal12)
        {
            pLocal9 = &pLocal12->n02;
        }
    }
    else
    {
        if (nLocal11 > -1 && nLocal11 < DataTablesGetNumSkills(pArg1->n106))
        {
            Object_140BC54A0_5* pLocal13 = (Object_140BC54A0_5*)SKILLS_GetSkillsTxtRecord(pArg1->n106, pArg9->n08);
            if (pLocal13)
            {
                pLocal9 = &pLocal13->n02;
            }
        }
    }
    Object_140BC54A0_6 tLocal14;
    sub_00000001403FBB10(&tLocal14);
    void* pLocal15 = sub_000000014033DC20(&tLocal2);
    void* pLocal16 = sub_000000014033DC20(&tLocal1);
    sub_00000001404109E0(&tLocal14, (void*)"DAMG: %s -> %s [%s][%s] dmg=%d hp=%d/%d ", pLocal16, pLocal15, pLocal9, pArg8, nArg7, nLocal3, nLocal4);
    unsigned char nLocal17 = !bcIsStrNullOrEmpty((char*)pLocal6) ? true : false;
    unsigned char nLocal18 = !bcIsStrNullOrEmpty((char*)pLocal8) ? true : false;
    unsigned char nLocal19 = nArg6 ? true : false;
    if (nLocal17 || nLocal18 || nLocal19)
    {
        sub_000000014033DA40(&tLocal14, (void*)"[base=%d", nArg4);
        if (nLocal17)
        {
            sub_000000014033DA40(&tLocal14, (void*)" %s", pLocal6);
        }
        if (nLocal18)
        {
            sub_000000014033DA40(&tLocal14, (void*)" %d%% %s", nLocal7, pLocal8);
        }
        if (nLocal19)
        {
            sub_000000014033DA40(&tLocal14, (void*)" - %d", nArg6);
        }
        sub_000000014033DA40(&tLocal14, (void*)" = %d]", nArg7);
    }
    sub_0000000140BC71D0((D2GameStrc*)pArg1, (UNIT*)pArg2, sub_000000014033DC20(&tLocal14), 4);
    if (sub_0000000140BC5040())
    {
        Object_140BC54A0_7 tLocal20;
        tLocal20.n00 = 0;
        tLocal20.n04 = 6;
        tLocal20.n08 = 0;
        tLocal20.n0C = 6;
        sub_00000001405715E0(&tLocal20.n10);
        sub_00000001408D6900(&tLocal20.n68);
        tLocal20.n98 = 0;
        tLocal20.n9C = 0;
        tLocal20.n00 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 401);
        tLocal20.n04 = UnitGetType((UNIT*)pArg2);
        tLocal20.n08 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 403);
        tLocal20.n0C = UnitGetType((UNIT*)pArg3);
        sub_0000000140BC8B50(&tLocal20.n10, pLocal9);
        sub_0000000140BC8AF0(&tLocal20.n68, pArg8);
        tLocal20.n98 = nArg7;
        tLocal20.n9C = pArg1->n170;
        sub_0000000140BC5050(&tLocal20);
        sub_0000000140877F30((Object_140877F30*)(&tLocal20));
    }
    sub_0000000140386330(&tLocal14);
    DestroyRepeated(&tLocal2);
    DestroyRepeated(&tLocal1);
}
