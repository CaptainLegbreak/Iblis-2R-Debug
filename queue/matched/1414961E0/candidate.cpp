

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct Object_141133560;
struct Object_1411AD8B0;
struct Object_1411AD8B0_2;
struct Object_1411AD9E0;
struct Object_1411ADB00;
struct Object_1413AE350;
struct Object_1413AE350_1;
struct Object_1430019C0;
struct Object_143001A60;
struct Object_14300BB60_8;
struct Object_14300BF80_2;
struct Object_14300C1B0;
struct UNIT;
struct Object_1414961E0;
struct Object_1414961E0_1;
struct Object_1414961E0_2;
struct Object_1414961E0_3;
struct Object_1414961E0_3;
struct Object_1414961E0_5;
struct Object_1414961E0_6;
struct Object_1414961E0_7;
struct Object_1414961E0_8;
struct Object_1414961E0_9;
struct Object_1414961E0_10;
struct Object_1414961E0_11;
struct Object_1414961E0_12;
struct Object_1414961E0_13;
struct Object_1414961E0
{
    char _unk0x00[0x23];
    unsigned char n23;                  // 0x23
    char _unk0x24[0xA4];
    unsigned char nC8;                  // 0xC8
};
struct Object_1414961E0_20
{
    long long _unk0x00, _unk0x08, _unk0x10, _unk0x18, _unk0x20, _unk0x28, _unk0x30; int _unk0x38, _unk0x3C;
};
struct Object_1414961E0_1
{
    long long _unk0x00[8];
};
struct Object_1414961E0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1414961E0_3
{
    long long _unk0x00[2];
};
struct Object_1414961E0_5
{
    int x;                              // 0x00
    int y;                              // 0x04
    int z;                              // 0x08
};
#pragma pack(push, 1)
struct Object_1414961E0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x3];
    unsigned char n104;                 // 0x104
    char _unk0x105[0xB];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x13];
    void* p124;                         // 0x124
    char _unk0x12C[0x4];
    unsigned char n130;                 // 0x130
};
#pragma pack(pop)
struct Object_1414961E0_7
{
    void* _unk0x00[2];
};
struct Object_1414961E0_8
{
    void* p00;                          // 0x00
};
struct Object_1414961E0_9
{
    void* _unk0x00[1];
};
struct Object_1414961E0_10
{
    long long _unk0x00[1];
};
struct Object_1414961E0_11
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x27];
};
struct Object_1414961E0_12
{
    int n00;                            // 0x00
};
struct Object_1414961E0_13
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
// iblis: differs the types here are placeholders, and the code is the same
void* D2DebugString(void*);   // 0x00000001405715E0
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
bool sub_000000014113BA10(void*, int, UNIT*);   // 0x000000014113BA10
bool sub_000000014113BA80(void*, int, void*, int, int);   // 0x000000014113BA80
void sub_000000014113BAE0(void*, int, void*, int);   // 0x000000014113BAE0
unsigned char sub_000000014113BB70(void*, int, void*);   // 0x000000014113BB70
unsigned char sub_00000001411AD8B0(Object_1411AD8B0*, unsigned int, Object_1411AD8B0_2*);   // 0x00000001411AD8B0
unsigned char sub_00000001411AD9E0(Object_1411AD9E0*, unsigned int, void*);   // 0x00000001411AD9E0
unsigned char sub_00000001411ADB00(Object_1411ADB00*, unsigned int, unsigned char*);   // 0x00000001411ADB00
void* sub_0000000141235770(void*, int);   // 0x0000000141235770
void* sub_000000014128DD90(void*, int);   // 0x000000014128DD90
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
void* sub_000000014128E130(void*, int);   // 0x000000014128E130
void sub_00000001412D09B0(void*, void*);   // 0x00000001412D09B0
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001413AD730(void*);   // 0x00000001413AD730
void* sub_00000001413AE350(Object_1413AE350_1*, Object_1413AE350*);   // 0x00000001413AE350
void* Make(void*, void*);   // 0x00000001413ED410
void sub_000000014149A8B0(void*, int, void*);   // 0x000000014149A8B0
float sub_000000014149C0E0(void*);   // 0x000000014149C0E0
bool sub_000000014149C370(float);   // 0x000000014149C370
bool sub_000000014149C3B0(float);   // 0x000000014149C3B0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001417D0030(int);   // 0x00000001417D0030
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
int sub_0000000142B833C0(void*, void*, void*, int, void*, unsigned char);   // 0x0000000142B833C0
void* sub_0000000142EC2920();   // 0x0000000142EC2920
int sub_00000001430019C0(Object_1430019C0*, void*);   // 0x00000001430019C0
void* sub_0000000143001A60(void*, Object_143001A60*, int);   // 0x0000000143001A60
bool sub_000000014300B9D0(int, void*);   // 0x000000014300B9D0
void sub_000000014300BB60(Object_14300BB60_8*, Object_1414961E0_1, void*, Object_1414961E0_3);   // 0x000000014300BB60
// iblis: differs a struct is passed by value
void sub_000000014300BCA0(void*, Object_1414961E0_5, Object_1414961E0_5);   // 0x000000014300BCA0
// iblis: differs a struct is passed by value
void sub_000000014300BF80(Object_14300C1B0*, int, void*, Object_14300BF80_2*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80
Object_1414961E0_3 sub_00000001437999C0(void*);   // 0x00000001437999C0
// iblis: differs it hands back a struct

extern Object_1414961E0_3 g_0000000145F007D8;   // 0x0000000145F007D8
extern Object_1414961E0_1 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414961E0
void sub_00000001414961E0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_1414961E0* pLocal2 = (Object_1414961E0*)sub_000000014128E060(pLocal1, nArg2);
    if (pLocal2 && pLocal2->n23)
    {
        sub_0000000141066AE0(pArg1);
        return;
    }
    float fLocal3 = sub_000000014149C0E0(sub_00000001406E6670(pArg1));
    sub_00000001413AD730(sub_0000000142EC2920());
    if (sub_000000014149C370(fLocal3))
    {
        sub_00000001413AD730(sub_0000000142EC2920());
        if (sub_000000014300B9D0(nArg2, pArg1))
        {
            sub_0000000141066AE0(pArg1);
            return;
        }
    }
    char aLocal4[96];
    D2DebugString(aLocal4);
    void* pLocal5 = sub_00000001406E6670(pArg1);
    if (sub_00000001411AD9E0((Object_1411AD9E0*)pLocal5, 0, aLocal4))
    {
        unsigned char nLocal6 = 0;
        void* pLocal7 = sub_00000001406E6670(pArg1);
        sub_00000001411ADB00((Object_1411ADB00*)pLocal7, 1, &nLocal6);
        char aLocal8[92];
        D2DebugString(aLocal8);
        void* pLocal9 = sub_00000001406E6670(pArg1);
        sub_00000001411AD9E0((Object_1411AD9E0*)pLocal9, 2, aLocal8);
        char aLocal10[96];
        D2DebugString(aLocal10);
        void* pLocal11 = sub_00000001406E6670(pArg1);
        sub_00000001411AD9E0((Object_1411AD9E0*)pLocal11, 3, aLocal10);
        void* pLocal12 = sub_00000001406E6670(pArg1);
        Object_1414961E0_5 tLocal13;
        sub_00000001411AD8B0((Object_1411AD8B0*)pLocal12, 4, (Object_1411AD8B0_2*)&tLocal13);
        void* pLocal14 = sub_00000001406E6670(pArg1);
        Object_1414961E0_5 tLocal15;
        sub_00000001411AD8B0((Object_1411AD8B0*)pLocal14, 5, (Object_1411AD8B0_2*)&tLocal15);
        unsigned char nLocal16 = 0;
        void* pLocal17 = sub_00000001406E6670(pArg1);
        sub_00000001411ADB00((Object_1411ADB00*)pLocal17, 7, &nLocal16);
        Object_1414961E0_20 tLocal18;
        int nLocal19;
        if (nLocal6)
        {
            *(Object_1414961E0_1*)&tLocal18 = g_000000014826EF50;
            nLocal19 = nArg2;
        }
        else
        {
            *(Object_1414961E0_1*)&tLocal18 = *(Object_1414961E0_1*)sub_00000001417D0030(nArg2);
            nLocal19 = sub_000000014066A710((void*)"");
        }
        char aLocal20[64];
        *(Object_1414961E0_1*)aLocal20 = g_000000014826EF50;
        if (!bcIsStrNullOrEmpty((char*)c_str(aLocal10)))
        {
            Object_1414961E0_2* pLocal21 = (Object_1414961E0_2*)sub_000000014105E7A0(pLocal1, nArg2);
            if (pLocal21)
            {
                void* pLocal22 = sub_0000000141384520(&pLocal21->n00);
                void* pLocal23 = c_str(aLocal8);
                int nLocal24 = sub_00000001430019C0((Object_1430019C0*)pLocal22, pLocal23);
                void* pLocal25 = sub_0000000141384520(&pLocal21->n00);
                void* pLocal26 = c_str(aLocal10);
                int nLocal27 = sub_00000001430019C0((Object_1430019C0*)pLocal25, pLocal26);
                if (nLocal27 != -1)
                {
                    Object_1414961E0_3 tLocal30;
                    if (nLocal24 != -1)
                    {
                        void* pLocal28 = sub_0000000141384520(&pLocal21->n00);
                        char aLocal29[64];
                        *(Object_1414961E0_1*)aLocal20 = *(Object_1414961E0_1*)sub_0000000143001A60(pLocal28, (Object_143001A60*)aLocal29, nLocal24);
                        tLocal30 = sub_00000001437999C0(aLocal20);
                    }
                    else
                    {
                        tLocal30 = g_0000000145F007D8;
                    }
                    void* pLocal31 = sub_0000000141384520(&pLocal21->n00);
                    char aLocal32[64];
                    sub_0000000143001A60(pLocal31, (Object_143001A60*)aLocal32, nLocal27);
                    sub_00000001413AD730(sub_0000000142EC2920());
                    sub_000000014300BB60((Object_14300BB60_8*)&tLocal18, *(Object_1414961E0_1*)aLocal32, pLocal21, tLocal30);
                }
            }
        }
        sub_00000001413AD730(sub_0000000142EC2920());
        sub_000000014300BCA0(&tLocal18, tLocal13, tLocal15);
        unsigned char nLocal33 = 0;
        void* pLocal34 = sub_00000001406E6670(pArg1);
        sub_00000001411ADB00((Object_1411ADB00*)pLocal34, 6, &nLocal33);
        bool nLocal35 = !nLocal33;
        void* pLocal36 = sub_0000000142B78350();
        void* pLocal37 = c_str(aLocal8);
        void* pLocal38 = c_str(aLocal4);
        int nLocal39 = sub_0000000142B833C0(pLocal36, pLocal38, &tLocal18, nLocal19, pLocal37, (unsigned char)nLocal35);
        if (sub_0000000141133560((Object_141133560*)pLocal1, nLocal39))
        {
            if (nLocal16 && pLocal2)
            {
                Object_1414961E0_6* pLocal40 = (Object_1414961E0_6*)sub_0000000141235770(pLocal1, nLocal39);
                sub_00000001404B6580(&pLocal40->n00, c_str(aLocal8));
                *(Object_1414961E0_1*)(&pLocal40->nC0) = *(Object_1414961E0_1*)aLocal20;
                *(Object_1414961E0_5*)(&pLocal40->n104) = tLocal13;
                *(Object_1414961E0_5*)(&pLocal40->n110) = tLocal15;
                pLocal40->n100 = nLocal33;
                void* pLocal41 = &pLocal2->nC8;
                Object_1414961E0_7 tLocal43;
                void* pLocal42 = sub_000000014067B010(Make(pLocal41, &tLocal43));
                Object_1414961E0_9 tLocal44;
                *(Object_1414961E0_10*)&pLocal40->p124 = *(Object_1414961E0_10*)&((Object_1414961E0_8*)sub_00000001413AE350((Object_1413AE350_1*)pLocal42, (Object_1413AE350*)(&tLocal44)))->p00;
                ((SharedRef_140679190*)(&tLocal43))->SharedRef_140679190::~SharedRef_140679190();
                sub_00000001412D09B0(&pLocal40->n130, &pLocal2->nC8);
            }
            void* pLocal45 = sub_000000014128E130(pLocal1, nArg2);
            if (pLocal45)
            {
                sub_000000014149A8B0(pLocal1, nLocal39, pLocal45);
            }
            sub_00000001413AD730(sub_0000000142EC2920());
            if (sub_000000014149C3B0(fLocal3))
            {
                Object_1414961E0_11 tLocal46;
                tLocal46.n00 = nLocal39;
                tLocal46.n04 = nLocal33;
                void* pLocal47 = sub_00000001413AD730(sub_0000000142EC2920());
                void* pLocal48 = pArg1;
                sub_000000014300BF80((Object_14300C1B0*)pLocal47, nArg2, pLocal48, (Object_14300BF80_2*)(&tLocal46), 1, 1, 1);
            }
            if (sub_0000000141133560((Object_141133560*)pLocal1, nLocal19))
            {
                Object_1414961E0_12* pLocal49 = (Object_1414961E0_12*)sub_000000014128E060(pLocal1, nLocal19);
                if (pLocal49 && (!pLocal49->n00 || pLocal49->n00 == 1))
                {
                    Object_1414961E0_13* pLocal50 = (Object_1414961E0_13*)sub_000000014128DD90(pLocal1, nLocal19);
                    if (pLocal50)
                    {
                        void* pLocal51 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
                        if (sub_000000014113BB70(pLocal51, nLocal19, pLocal50->p08))
                        {
                            sub_000000014113BA10(pLocal51, nLocal39, (UNIT*)pLocal50->p08);
                            void* pLocal52 = UNITS_GetUsedSkill((UNIT*)pLocal50->p08);
                            if (pLocal52)
                            {
                                int nLocal53 = sub_00000001409D54B0(pLocal52, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_animation_events.cpp", 682);
                                void* pLocal54 = pLocal50->p08;
                                sub_000000014113BA80(pLocal51, nLocal39, pLocal54, nLocal53, 0);
                            }
                            sub_000000014113BAE0(pLocal51, nLocal39, pLocal50->p08, nLocal19);
                        }
                    }
                }
            }
        }
        ((Array_140572060*)aLocal10)->Array_140572060::~Array_140572060();
        ((Array_140572060*)aLocal8)->Array_140572060::~Array_140572060();
    }
    ((Array_140572060*)aLocal4)->Array_140572060::~Array_140572060();
    sub_0000000141066AE0(pArg1);
}
