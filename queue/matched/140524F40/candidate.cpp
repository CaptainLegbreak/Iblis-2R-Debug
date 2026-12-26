// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct Object_140508E30;
struct Object_140512E70_1;
struct Object_14051F970;
struct Object_140520240;
struct Object_140522B00_1;
struct Object_140522B00_2;
struct Object_140524260;
struct Object_140524C80;
struct Object_140524C80_1;
struct Object_140524D30;
struct Object_140524D30_2;
struct Object_1405256A0_1;
struct Object_1405259C0;
struct Object_140534B10;
struct Object_140534D20_1;
struct Object_1405EF740_1;
struct Object_1419FC8B0_1;
struct UNIT;
struct Object_140524F40;
struct Object_140524F40_1;
struct Object_140524F40_2;
struct Object_140524F40_3;
struct Object_140524F40_4;
struct Object_140524F40_5;
struct Object_140524F40_6;
struct Object_140524F40_7;
struct Object_140524F40
{
    char _unk0x00[0x1918];
    unsigned char n1918;                // 0x1918
    char _unk0x1919[0x37];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x5BF];
    unsigned int n1F10;                 // 0x1F10
    char _unk0x1F14[0x80];
    float f1F94;                        // 0x1F94
    char _unk0x1F98[0x37C3C];
    float f39BD4;                       // 0x39BD4
    float f39BD8;                       // 0x39BD8
    char _unk0x39BDC[0x4];
    unsigned char n39BE0;               // 0x39BE0
};
struct Object_140524F40_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    int _unk0x1C;
    void* p20;                          // 0x20
};
#pragma pack(push, 1)
struct Object_140524F40_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    double f04;                         // 0x04
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    char _unk0x14[0x8];
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
    char _unk0x28[0x24];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x18];
    unsigned char n6C;                  // 0x6C
    unsigned char n6D;                  // 0x6D
    char _unk0x6E[0xA];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    unsigned int n88;                   // 0x88
    unsigned char n8C;                  // 0x8C
};
#pragma pack(pop)
struct Object_140524F40_3
{
    void* p00;                          // 0x00
};
struct Object_140524F40_4
{
    long long _unk0x00[1];
};
struct Object_140524F40_5
{
    long long _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140524F40_6
{
    char _unk0x00[0xC];
    void* p0C;                          // 0x0C
    char _unk0x14[0x40];
    void* p54;                          // 0x54
    char _unk0x5C[0x4];
    void* p60;                          // 0x60
};
#pragma pack(pop)
struct Object_140524F40_7
{
    void* p00;                          // 0x00
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
bool sub_0000000140336790();   // 0x0000000140336790
bool sub_0000000140336820();   // 0x0000000140336820
int sub_0000000140367DA0();   // 0x0000000140367DA0
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
void* sub_0000000140369B00();   // 0x0000000140369B00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014049F190(UNIT*);   // 0x000000014049F190
int sub_000000014049F2D0(UNIT*);   // 0x000000014049F2D0
int sub_000000014049F820(void*, int, int, int, unsigned short);   // 0x000000014049F820
// iblis: differs the caller passes 2 bytes
int sub_00000001404A04A0(int);   // 0x00000001404A04A0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void* sub_0000000140512880();   // 0x0000000140512880
void* sub_0000000140512E70(void*, Object_140512E70_1*, unsigned int);   // 0x0000000140512E70
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
int sub_000000014051F970(Object_14051F970*, int);   // 0x000000014051F970
bool sub_0000000140520240(Object_140520240*, int);   // 0x0000000140520240
void sub_0000000140520C30(void*, int);   // 0x0000000140520C30
void sub_0000000140522B00(void*, void*, void*, Object_140522B00_1*, Object_140522B00_2*);   // 0x0000000140522B00
void sub_0000000140524260(Object_140524260*, unsigned int, unsigned char);   // 0x0000000140524260
bool sub_0000000140524C80(Object_140524C80_1*, Object_140524C80*, UNIT*);   // 0x0000000140524C80
unsigned char sub_0000000140524D30(Object_140524D30_2*, Object_140524D30*, void*);   // 0x0000000140524D30
void UpdateSkillHold(Object_1405256A0_1*, int, int);   // 0x00000001405256A0
void sub_00000001405259C0(Object_1405259C0*, unsigned int, int);   // 0x00000001405259C0
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
Object_140524F40_5 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it hands back a struct
void* sub_0000000140534D20(void*, Object_140534D20_1*);   // 0x0000000140534D20
void UpdateAutoGold(Object_1405EF740_1*, void*, unsigned int);   // 0x00000001405EF740
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0
namespace RumbleManager { 
void Update(Object_1419FC8B0_1*);   // 0x00000001419FC8B0
}

// 0x0000000140524F40
void sub_0000000140524F40(Object_140524F40* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140524F40_2* pLocal2 = (Object_140524F40_2*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    void* pLocal3 = sub_000000014039CEC0(nArg2);
    unsigned short nLocal4 = sub_00000001403682C0();
    if (pLocal3)
    {
        int nLocal5 = UnitGetMode((UNIT const*)pLocal3);
        void* pLocal6 = &pArg1->n1918;
        UpdateAutoGold((Object_1405EF740_1*)pLocal6, pLocal3, pArg1->n1F10);
        Object_140524F40_1 tLocal8;
        if (sub_0000000140336790())
        {
            if (sub_00000001405130C0((char*)sub_0000000140512880()))
            {
                void* pLocal7 = sub_0000000140512880();
                void* pLocal9;
                tLocal8.p20 = sub_0000000140512E70(pLocal7, (Object_140512E70_1*)(&pLocal9), nArg2);
            }
            else
            {
                tLocal8.f14 = 0.0f;
                tLocal8.f18 = 0.0f;
                tLocal8.p20 = &tLocal8.f14;
            }
            Object_140524F40_3* pLocal10 = (Object_140524F40_3*)tLocal8.p20;
            *(Object_140524F40_4*)&pLocal2->f04 = *(Object_140524F40_4*)&pLocal10->p00;
        }
        else
        {
            void* pLocal11 = sub_0000000140369B00();
            *(void**)&pLocal2->f04 = pLocal11;
        }
        if (sub_0000000140508E30((Object_140508E30*)(&pLocal2->f04)) > 1.0f)
        {
            void* pLocal12 = sub_0000000140534B10((Object_140534B10*)(&pLocal2->f04));
            *(void**)&pLocal2->f04 = pLocal12;
        }
        pLocal2->f0C = *(float*)((char*)pLocal2 + 4);
        pLocal2->f10 = -*(float*)((char*)pLocal2 + 8);
        void* pLocal13 = sub_0000000140534D20((void*)&(const Object_140524F40_5&)sub_0000000140534BF0((void*)"", -0.785398185f), (Object_140534D20_1*)(&pLocal2->f0C));
        *(long long*)((char*)pLocal2 + 12) = (long long)pLocal13;
        bool nLocal14 = sub_0000000140508E30((Object_140508E30*)(&pLocal2->f04)) > pArg1->f1F94;
        bool nLocal15 = 0;
        if (pLocal2->n4C == 2 && nLocal5 != 2 && nLocal5 != 3)
        {
            sub_00000001405259C0((Object_1405259C0*)pArg1, nArg2, 0);
        }
        int nLocal16 = sub_000000014049F2D0((UNIT*)pLocal3);
        if (nLocal16 != pLocal2->n50)
        {
            pLocal2->n50 = nLocal16;
            void* pLocal17 = &pArg1->n1950;
            void* pLocal18 = ((Object_140524F40_6*)&((Array_1405319C0*)pLocal17)->operator[]((unsigned long long)nArg2))->p0C;
            void* pLocal19 = &pArg1->n1950;
            ((Object_140524F40_6*)&((Array_1405319C0*)pLocal19)->operator[]((unsigned long long)nArg2))->p54 = pLocal18;
            void* pLocal21;
            void* pLocal20 = ((Object_140524F40_7*)sub_00000001419EA9C0(&pLocal21))->p00;
            void* pLocal22 = &pArg1->n1950;
            ((Object_140524F40_6*)&((Array_1405319C0*)pLocal22)->operator[]((unsigned long long)nArg2))->p60 = pLocal20;
        }
        if (sub_00000001404A04A0(nLocal16) && sub_0000000140524D30((Object_140524D30_2*)pArg1, (Object_140524D30*)pLocal2, pLocal3))
        {
            sub_000000014049F190((UNIT*)pLocal3);
        }
        if ((!pLocal2->n4C || pLocal2->n4C == 3) && (nLocal5 == 1 || nLocal5 == 2 || nLocal5 == 3 || nLocal5 == 5 || nLocal5 == 6))
        {
            int nLocal23;
            sub_0000000140522B00(pArg1, pLocal3, &pLocal2->f0C, (Object_140522B00_1*)(&nLocal23), (Object_140522B00_2*)(&tLocal8));
            if (!nLocal14 && StatsGetCurrentStat((UNIT*)pLocal3, 10, 0))
            {
                pLocal2->n01 = 1;
            }
            pArg1->f39BD4 = (float)nLocal23;
            pArg1->f39BD8 = (float)tLocal8.n00;
            bool nLocal24 = *(float*)((char*)pLocal2 + 4) != 0.0f || *(float*)((char*)pLocal2 + 8) != 0.0f;
            nLocal15 = nLocal24 && !pLocal2->n00;
            if (pLocal2->n00 && !nLocal24)
            {
                tLocal8.n04 = UnitGetGameY((UNIT*)pLocal3);
                tLocal8.n08 = UnitGetGameX((UNIT*)pLocal3);
                sub_000000014049F820(pLocal3, 6, tLocal8.n08, tLocal8.n04, nLocal4);
            }
            pLocal2->n00 = (unsigned char)nLocal24;
        }
        if (pLocal2->n00 && pLocal2->n4C != 2)
        {
            if (sub_0000000140524C80((Object_140524C80_1*)pArg1, (Object_140524C80*)pLocal2, (UNIT*)pLocal3))
            {
                unsigned int nLocal25 = sub_0000000140367DA0();
                if (nLocal25 > pLocal2->n88)
                {
                    sub_0000000140524260((Object_140524260*)pArg1, nArg2, (unsigned char)nLocal15);
                    pLocal2->n88 = nLocal25;
                }
            }
            else
            {
                if (pLocal2->n24 == -1)
                {
                    tLocal8.n0C = UnitGetGameY((UNIT*)pLocal3);
                    tLocal8.n10 = UnitGetGameX((UNIT*)pLocal3);
                    sub_000000014049F820(pLocal3, 6, tLocal8.n10, tLocal8.n0C, nLocal4);
                    pLocal2->n78 = 0;
                    pLocal2->n6C = 0;
                    pLocal2->n6D = 0;
                    pLocal2->n00 = 0;
                }
            }
        }
    }
    if (!sub_0000000140336820())
    {
        void* pLocal26 = &pLocal2->n8C;
        sub_0000000140520C30(pLocal26, nArg2);
    }
    unsigned int nLocal27 = 0;
    if (pLocal3)
    {
        nLocal27 = sub_000000014051F970((Object_14051F970*)pArg1, nArg2);
    }
    if (pLocal2->n1C != -1 && nLocal27 > 0 && nArg3 > 0)
    {
        UpdateSkillHold((Object_1405256A0_1*)pArg1, nArg2, nArg3);
    }
    sub_0000000140520240((Object_140520240*)pArg1, nArg2);
    RumbleManager::Update((Object_1419FC8B0_1*)(&pArg1->n39BE0));
}
