// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140528EC0;
struct Object_1405306B0;
struct Object_1419FC840;
struct Object_140526240;
struct Object_140526240_1;
struct Object_140526240_2;
struct Object_140526240_3;
struct Object_140526240_4;
struct Object_140526240_5;
struct Object_140526240
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xF];
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x3];
    float fD4;                          // 0xD4
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x3];
    float fDC;                          // 0xDC
};
struct Object_140526240_1
{
    int _unk0x00[11];
};
struct Object_140526240_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x2B];
};
struct Object_140526240_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140526240_4
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140526240_5
{
    void* _unk0x00[6];
};

void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_0000000140528EC0(Object_140528EC0*, void*);   // 0x0000000140528EC0
void* sub_000000014052E180(void*, void*);   // 0x000000014052E180
void* sub_00000001405306B0(Object_1405306B0*, float, float, float, float, unsigned char, unsigned char, unsigned char);   // 0x00000001405306B0
void sub_0000000140530B40(void*);   // 0x0000000140530B40
void sub_0000000140530BA0(void*);   // 0x0000000140530BA0
void sub_0000000140530EC0(void*);   // 0x0000000140530EC0
bool sub_0000000140531CA0(void*);   // 0x0000000140531CA0
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014197A970(int);   // 0x000000014197A970
void sub_00000001419FC840(Object_1419FC840*, void*);   // 0x00000001419FC840
unsigned char sub_00000001437092B0(void*, void*);   // 0x00000001437092B0
void* sub_00000001437095E0();   // 0x00000001437095E0
bool sub_0000000143709680(unsigned char);   // 0x0000000143709680
void sub_000000014370C0E0(unsigned char, void*);   // 0x000000014370C0E0

// 0x0000000140526240
unsigned char sub_0000000140526240(Object_140526240* pArg1, int nArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_000000014197A970(nArg2);
    void* pLocal3 = sub_00000001437095E0();
    unsigned char nLocal4 = (unsigned char)sub_00000001437092B0(pLocal3, pLocal2);
    if (sub_0000000143709680(nLocal4) && sub_0000000140531CA0(&pArg1->nB8) && sub_00000001405338E0(sub_000000014049A420(&pArg1->nB8)))
    {
        Object_140526240_3* pLocal5 = (Object_140526240_3*)sub_000000014049AB90(sub_000000014049A420(&pArg1->nB8));
        Object_140526240_2 tLocal6;
        *(Object_140526240_1*)(&tLocal6.n0C) = *(Object_140526240_1*)pLocal5;
        tLocal6.n08 = pLocal5->n28;
        tLocal6.p00 = &((Object_140526240_4*)sub_000000014049AB90(sub_000000014049A420(&pArg1->nB8)))->n2C;
        sub_000000014370C0E0(nLocal4, &tLocal6);
        nLocal1 = 1;
    }
    else
    {
        if (pArg1->fC8 > 0.0f)
        {
            void* pLocal7;
            void* pLocal8;
            Object_140526240_5 tLocal9;
            sub_0000000140528EC0((Object_140528EC0*)(&pLocal7), sub_000000014052E180(&pLocal8, sub_00000001405306B0((Object_1405306B0*)(&tLocal9), pArg1->fD4, pArg1->fDC, pArg1->fC8, pArg1->fCC, pArg1->nD0, pArg1->nD8, 0)));
            sub_00000001419FC840((Object_1419FC840*)pArg3, &pLocal7);
            sub_0000000140530B40(&pLocal7);
            sub_0000000140530BA0(&pLocal8);
            sub_0000000140530EC0(&tLocal9);
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}
