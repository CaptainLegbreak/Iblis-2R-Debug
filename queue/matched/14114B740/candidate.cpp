// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct Object_140680A10;
struct Object_141064CA0;
struct Object_14113DD30_2;
struct Object_142EB5540;
struct UNIT;
struct Object_14114B740;
struct Object_14114B740_1;
struct Object_14114B740_2;
struct Object_14114B740_3;
struct Object_14114B740_4;
struct Object_14114B740_5;
struct Object_14114B740_6;
struct Object_14114B740
{
    void* _unk0x00[3];
};
struct Object_14114B740_1
{
    short n00;                          // 0x00
    char _unk0x02[0x4C];
    short n4E;                          // 0x4E
};
struct Object_14114B740_2
{
    Object_14114B740_1* p00;            // 0x00
};
struct Object_14114B740_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_14114B740_4
{
    Object_14114B740_4() = default; Object_14114B740_4(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14114B740_5
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x8];
    int n24;                            // 0x24
};
struct Object_14114B740_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
bool bcIsZeroSafe(float);   // 0x0000000140732870
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
void* sub_0000000141064CA0(Object_141064CA0*);   // 0x0000000141064CA0
void* sub_000000014113DD30(void*, void*, Object_14113DD30_2*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_0000000141149650(void*, void*, void*, float);   // 0x0000000141149650
float sub_0000000141420C70(UNIT*, void*, int, int);   // 0x0000000141420C70
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
float sub_0000000142EB5540(Object_142EB5540*);   // 0x0000000142EB5540
bool sub_0000000142FC4AC0(void*, int, void*, void*, float, float, unsigned char);   // 0x0000000142FC4AC0

// 0x000000014114B740
void sub_000000014114B740(void* pArg1, void* pArg2, Object_14114B740_3* pArg3)
{
    Object_14114B740 tLocal1;
    sub_000000014113DD30(pArg1, &tLocal1, (Object_14113DD30_2*)pArg2, 1, 0);
    if (sub_000000014067AF70(&tLocal1))
    {
        void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
        Object_14114B740_2* pLocal3 = (Object_14114B740_2*)UNITS_GetUsedSkill((UNIT*)pArg2);
        if (pLocal3 && pLocal3->p00->n00 == pArg3->n00)
        {
            int nLocal4 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal1));
            void* pLocal5 = sub_000000014105EC30(pLocal2, nLocal4);
            if (pLocal5)
            {
                Object_14114B740_4 tLocal6;
                sub_0000000141064CA0((Object_141064CA0*)(&tLocal6));
                tLocal6.n00 = 2;
                tLocal6.n08 = pArg3->n00;
                tLocal6.n0C = pArg3->n04;
                sub_0000000140AEEEB0((UNIT*)pArg2, sub_000000014054A2F0((UNIT*)pArg2, 0), &tLocal6.n04, -1, 1);
                int nLocal7 = pArg3->n08 >= 0 ? pArg3->n08 : (int)UnitGetMode((UNIT const*)pArg2);
                float fLocal8 = sub_0000000141420C70((UNIT*)pArg2, pLocal2, nLocal4, nLocal7);
                unsigned char nLocal9 = (unsigned char)sub_0000000142FC4AC0(pLocal5, nLocal4, &tLocal1, &tLocal6, fLocal8, 0.0f, pArg3->n0C);
                if (nLocal9 && (pLocal3->p00->n4E == 77 || pLocal3->p00->n4E == 78) && pArg3->n04 == 1)
                {
                    Object_14114B740_5* pLocal10 = (Object_14114B740_5*)sub_00000001405F0F40((UNIT*)pArg2);
                    if (pLocal10)
                    {
                        Object_14114B740_6* pLocal11 = (Object_14114B740_6*)sub_00000001406E0F70(pLocal2, nLocal4);
                        if (pLocal11)
                        {
                            float fLocal12 = (float)pLocal10->n24 / 2048.0f;
                            if (bcIsZeroSafe(fLocal12))
                            {
                                float fLocal13 = (float)pLocal10->n18 / 2048.0f;
                                float fLocal14 = 2.0f * fLocal13 / -fLocal12;
                                float fLocal15 = fLocal14 / 25.0f;
                                if (bcIsZeroSafe(fLocal15))
                                {
                                    float fLocal16 = sub_0000000142EB5540((Object_142EB5540*)(&pLocal11->n08));
                                    float fLocal17 = fLocal16 / fLocal15;
                                    sub_0000000141149650(pArg1, &tLocal1, pLocal2, fLocal17);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    ((SharedRef_140679190*)(&tLocal1))->SharedRef_140679190::~SharedRef_140679190();
}
