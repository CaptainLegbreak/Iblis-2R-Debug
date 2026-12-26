// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141199830;
struct UNIT;
struct Object_141391160;
struct Object_141391160_1;
struct Object_141391160_2;
struct Object_141391160_3;
struct Object_141391160_4;
struct Object_141391160_5;
struct Object_141391160_6;
struct Object_141391160_7;
struct Object_141391160_8;
struct Object_141391160_9;
struct Object_141199830
{
    Object_141199830(void*, void*);   // 0x0000000141199830
    Object_141199830(const Object_141199830&);
    void* _unk0x00[2];
};
struct Object_141391160
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_141391160_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_141391160_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_141391160_3
{
    Object_141391160_4* p00;            // 0x00
};
struct Object_141391160_4
{
    char _unk0x00[0x1758];
    unsigned char n1758;                // 0x1758
};
struct Object_141391160_5
{
    void* _unk0x00[3];
};
struct Object_141391160_6
{
    void* _unk0x00[3];
};
struct Object_141391160_7
{
    float f00;                          // 0x00
};
struct Object_141391160_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141391160_9
{
    void* _unk0x00[2];
};

extern char g_000000014AA56A78[];   // 0x000000014AA56A78
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
int sub_0000000140511370(int);   // 0x0000000140511370
int sub_00000001405114F0_GetPetType(int);   // 0x00000001405114F0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_000000014114F3E0(void*, void*, UNIT*);   // 0x000000014114F3E0
void sub_00000001411545C0(Object_141199830, void*, float);   // 0x00000001411545C0
// iblis: differs an object is passed by value
void* sub_0000000141199830(void*, void*, void*);   // 0x0000000141199830
bool sub_00000001412D3CD0(void*, void*);   // 0x00000001412D3CD0
void* sub_00000001413845C0(void*);   // 0x00000001413845C0
void* sub_00000001413E3740(void*, void*);   // 0x00000001413E3740
void* sub_00000001413E80E0(void*, void*, void*);   // 0x00000001413E80E0

// 0x0000000141391160
void sub_0000000141391160(Object_141391160_3* pArg1, int nArg2, Object_141391160* pArg3, void* pArg4, Object_141391160_1* pArg5)
{
    Object_141391160_2* pLocal1 = (Object_141391160_2*)pArg3->p08;
    if (pLocal1 && (!UnitGetType((UNIT*)pLocal1) || UnitGetType((UNIT*)pLocal1) == 1) && pArg5->n04 == pLocal1->n08)
    {
        void* pLocal2 = &pArg1->p00->n1758;
        Object_141391160_5 tLocal3;
        sub_00000001413E80E0(pLocal2, &tLocal3, &pArg5->n08);
        void* pLocal4 = &pArg1->p00->n1758;
        Object_141391160_6 tLocal5;
        if (sub_00000001412D3CD0(&tLocal3, sub_00000001413E3740(pLocal4, &tLocal5)))
        {
            float fLocal6 = 100.0f;
            if (sub_00000001405114F0_GetPetType(pLocal1->n08))
            {
                fLocal6 = (float)sub_0000000140511370(pLocal1->n08);
            }
            else
            {
                int nLocal7 = StatsGetCurrentStat((UNIT*)pLocal1, 6, 0);
                int nLocal8 = StatsGetCurrentMaxHP((UNIT*)pLocal1);
                float fLocal12;
                if ((float)nLocal8 != 0.0f)
                {
                    float fLocal9 = 100.0f;
                    float fLocal11;
                    float fLocal10;
                    fLocal12 = ((Object_141391160_7*)sub_00000001404ED230((fLocal11 = (float)nLocal7 / (float)nLocal8 * 100.0f, &fLocal11), (fLocal10 = 0.0f, &fLocal10), &fLocal9))->f00;
                }
                else
                {
                    fLocal12 = 0.0f;
                }
                fLocal6 = fLocal12;
            }
            sub_00000001411545C0(Object_141199830(&((Object_141391160_8*)sub_00000001413845C0(&tLocal3))->n08, 0), g_000000014AA56A78, fLocal6);
            if (UnitGetType((UNIT*)pLocal1) == 1)
            {
                void* pLocal13 = pArg1->p00;
                Object_141391160_9 tLocal15;
                void* pLocal14 = &tLocal15;
                void* pLocal16 = sub_0000000141199830(pLocal14, &((Object_141391160_8*)sub_00000001413845C0(&tLocal3))->n08, 0);
                sub_000000014114F3E0(pLocal13, pLocal16, (UNIT*)pLocal1);
            }
        }
    }
}
