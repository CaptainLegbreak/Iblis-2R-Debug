

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E4D0;
struct Object_14041E610;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1416171B0;
struct Object_1416891F0;
struct Object_141689760;
struct Object_141688E60;
struct Object_141688E60_1;
struct Object_141688E60_2;
struct Object_141688E60_3;
struct Object_141688E60_4;
struct Object_141688E60_5;
struct Object_141688E60_6;
struct Object_141688E60_6;
struct Object_141688E60_8;
struct Object_141688E60_9;
struct Object_141688E60_10;
struct Object_141688E60
{
    void* _unk0x00[2];
};
struct Object_141688E60_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141688E60_2
{
    void* _unk0x00[2];
};
struct Object_141688E60_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141688E60_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_141688E60_5
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
    char _unk0xC8[0x18];
    int nE0;                            // 0xE0
    char _unk0xE4[0x204];
    unsigned char n2E8;                 // 0x2E8
};
struct Object_141688E60_6
{
    Object_141688E60_6() = default; Object_141688E60_6(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141688E60_8
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141688E60_9
{
    void* _unk0x00[2];
};
struct Object_141688E60_10
{
    void* _unk0x00[3];
};

float bcAbs(float);   // 0x000000014041B140
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
void* sub_000000014041E4D0(void*, Object_14041E4D0*);   // 0x000000014041E4D0
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
void sub_000000014041E690(void*, void*);   // 0x000000014041E690
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void* sub_00000001415F5240(void*, void*);   // 0x00000001415F5240
void sub_00000001416172B0(Object_1416171B0*, float, unsigned char);   // 0x00000001416172B0
int sub_00000001416891F0(Object_1416891F0*);   // 0x00000001416891F0
void* sub_0000000141689760(Object_141689760*, int);   // 0x0000000141689760

// 0x0000000141688E60
void sub_0000000141688E60(Object_141688E60_5* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = sub_0000000141689760((Object_141689760*)pArg1, nArg2);
    if (pLocal1 && nArg3 == 2)
    {
        Object_141688E60 tLocal3;
        void* pLocal2 = sub_000000014069E3F0(pLocal1, &tLocal3);
        Object_141688E60_1 tLocal4;
        sub_000000014041E4D0(pLocal2, (Object_14041E4D0*)(&tLocal4));
        tLocal4.n00 -= 2;
        tLocal4.n04 -= 2;
        Object_141688E60_2 tLocal6;
        void* pLocal5 = sub_000000014069E3F0(pLocal1, &tLocal6);
        Object_141688E60_3 tLocal7;
        sub_000000014041E690(pLocal5, &tLocal7);
        Object_141688E60_4 tLocal8;
        sub_000000014069E3F0(pArg1, &tLocal8);
        unsigned char nLocal9 = pArg1->nE0 == 2 ? (tLocal7.n04 < tLocal8.n04) : (tLocal7.n00 < tLocal8.n00);
        unsigned char nLocal10 = pArg1->nE0 == 2 ? (tLocal4.n04 > sub_000000014041E4B0((Object_14041E4B0*)(&tLocal8))) : (tLocal4.n00 > sub_000000014041E610((Object_14041E610*)(&tLocal8)));
        if (nLocal9)
        {
            nArg3 = 0;
        }
        else
        {
            if (nLocal10)
            {
                nArg3 = 1;
            }
            else
            {
                nArg3 = 2;
            }
        }
    }
    else
    {
        if (nArg3 == 2)
        {
            nArg3 = 0;
        }
    }
    if (GetGeneratedItemCount(pArg1) > 0 && pArg1->pC0 && nArg3 != 2)
    {
        void* pLocal11 = &pArg1->n2E8;
        Object_141688E60_6 tLocal12;
        tLocal12 = *(Object_141688E60_6*)sub_00000001415F5240(pLocal11, (void*)(long long)nArg2);
        int nLocal13 = 0;
        if (!nArg3)
        {
            nLocal13 = pArg1->nE0 == 2 ? tLocal12.n04 : tLocal12.n00;
        }
        else
        {
            if (nArg3 == 1)
            {
                Object_141688E60_10 tLocal15;
                Object_141688E60_9 tLocal14;
                nLocal13 = pArg1->nE0 == 2 ? tLocal12.n04 - ((Object_141688E60_8*)GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal14)))->n0C + tLocal12.n0C : tLocal12.n00 - ((Object_141688E60_8*)GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal15)))->n08 + tLocal12.n08;
            }
        }
        float fLocal16 = bcAbs((float)nLocal13 / (float)sub_00000001416891F0((Object_1416891F0*)pArg1));
        void* pLocal17 = pArg1->pC0;
        sub_00000001416172B0((Object_1416171B0*)pLocal17, fLocal16, 1);
    }
}
