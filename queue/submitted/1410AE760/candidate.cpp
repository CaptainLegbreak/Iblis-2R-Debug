// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

#include "D2Common/CmnAccess.h"

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_14046CED0_1;
struct Object_1410A4960;
struct Object_1410A4960_1;
struct Object_1410B1F50;
struct Object_142E6ECD0_6;
struct Object_142E6ECD0_7;
struct UNIT;
struct Object_1410AE760;
struct Object_1410AE760_1;
struct Object_1410AE760_2;
struct Object_1410AE760_3;
struct Object_1410AE760_4;
struct Object_1410AE760_5;
struct Object_1410AE760_6;
struct Object_1410AE760_7;
struct Object_1410AE760_6;
struct Object_1410AE760_9;
struct Object_1410AE760_10;
struct Object_1410AE760_11;
struct Object_1410AE760_12;
struct Object_1410AE760
{
    void* p00;                          // 0x00
};
struct Object_1410AE760_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    Object_1410AE760_12* p20;           // 0x20
    int n28;                            // 0x28
};
struct Object_1410AE760_2
{
    long long _unk0x00[2];
};
struct Object_1410AE760_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
};
struct Object_1410AE760_4
{
    char _unk0x00[0x48];
    Object_1410AE760_5* p48;            // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
};
struct Object_1410AE760_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x68];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x17];
    void* p90;                          // 0x90
};
struct Object_1410AE760_6
{
    int _unk0x00[3];
};
struct Object_1410AE760_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1410AE760_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1410AE760_10
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1410AE760_11
{
    void* p00;                          // 0x00
};
struct Object_1410AE760_12
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x40];
    void* p60;                          // 0x60
};

extern char g_00000001499FA450[];   // 0x00000001499FA450
extern int g_00000001499FA96C;   // 0x00000001499FA96C
extern int g_00000001499FA970;   // 0x00000001499FA970
extern int g_00000001499FA974;   // 0x00000001499FA974
extern int g_00000001499FA978;   // 0x00000001499FA978
extern int g_000000014AA4CC78;   // 0x000000014AA4CC78
extern int g_000000014AA4CC7C;   // 0x000000014AA4CC7C
extern int g_000000014AA4CC80;   // 0x000000014AA4CC80
extern int g_000000014AA4CC84;   // 0x000000014AA4CC84
extern int g_000000014AA4CC88;   // 0x000000014AA4CC88
extern int g_000000014AA4CC8C;   // 0x000000014AA4CC8C
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
Object_1410AE760_6 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
Object_1410AE760_6 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
void* sub_00000001410A4960(Object_1410A4960_1*, void*, Object_1410A4960*, int, int);   // 0x00000001410A4960
void sub_00000001410AFEB0(void*, void*, void*);   // 0x00000001410AFEB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001410B1F50(Object_1410B1F50*, int, int);   // 0x00000001410B1F50
void sub_00000001416D4D20(int, int, void*, ...);   // 0x00000001416D4D20
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
bool sub_0000000142E6ECD0(Object_142E6ECD0_7*, void*, Object_142E6ECD0_6*);   // 0x0000000142E6ECD0

// 0x00000001410AE760
void sub_00000001410AE760(void* pArg1, Object_1410AE760_4* pArg2, Object_1410AE760_1* pArg3, int nArg4)
{
    Object_1410AE760 tLocal1;
    tLocal1.p00 = sub_00000001410B1F50((Object_1410B1F50*)pArg2, pArg3->n08, pArg3->n0C);
    Object_1410AE760_2 tLocal2;
    sub_00000001410A4960((Object_1410A4960_1*)pArg1, &tLocal2, (Object_1410A4960*)pArg2, pArg3->n08, pArg3->n0C);
    Object_1410AE760_3 tLocal3;
    tLocal3.f10 = 10.0f;
    tLocal3.f14 = 0.0f;
    tLocal3.f18 = 10.0f;
    tLocal3.f00 = 1.0f;
    tLocal3.f04 = 1.0f;
    tLocal3.f08 = 1.0f;
    if (pArg2->n7C == 1)
    {
        void* pLocal4;
        if (pArg2->p48->p90 && (pLocal4 = sub_0000000140B818B0(&pArg2->p48->n78, pArg3->n08 + 1, pArg3->n0C + 1), *(unsigned char*)((char*)&pLocal4 + 0)))
        {
            tLocal3.f20 = 1.0f;
            tLocal3.f24 = 1.0f;
            tLocal3.f28 = 0.0f;
            *(Object_1410AE760_6*)(&tLocal3) = *(Object_1410AE760_6*)(&tLocal3.f20);
        }
        else
        {
            tLocal3.f30 = 0.0f;
            tLocal3.f34 = 1.0f;
            tLocal3.f38 = 1.0f;
            *(Object_1410AE760_6*)(&tLocal3) = *(Object_1410AE760_6*)(&tLocal3.f30);
        }
    }
    sub_00000001410AFEB0((void*)&(const Object_1410AE760_6&)sub_000000014106B7E0(&tLocal2, (void*)""), &tLocal3.f10, &tLocal3);
    Object_1410AE760_7 tLocal7 = {};
    Object_1410AE760_6 tLocal5 = sub_000000014106B7E0(&tLocal2, (void*)&(const Object_1410AE760_6&)sub_000000014046CED0((Object_14046CED0_1*)(&tLocal3.f10), 0.5f));
    void* pLocal6 = sub_0000000142B837F0(sub_0000000142B78350());
    sub_0000000142E6ECD0((Object_142E6ECD0_7*)pLocal6, &tLocal5, (Object_142E6ECD0_6*)(&tLocal7));
    if (nArg4 & 1)
    {
        sub_00000001416D4D20((int)tLocal7.f00 + g_000000014AA4CC78, (int)tLocal7.f04 + g_00000001499FA96C, (void*)"(%d, %d)", *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 4));
    }
    if (nArg4 & 2 && pArg2->n7C == 2)
    {
        Object_1410AE760_10* pLocal8 = (Object_1410AE760_10*)pArg2->p48->p08;
        Object_1410AE760_9 tLocal9;
        tLocal9.n00 = pLocal8->n18;
        tLocal9.n04 = pLocal8->n1C;
        Object_1410AE760_11 tLocal10;
        tLocal10.p00 = sub_0000000140357670((Object_140357670_1*)(&tLocal1), (Object_140357670_2*)(&tLocal9));
        sub_00000001416D4D20((int)tLocal7.f00 + g_000000014AA4CC7C, (int)tLocal7.f04 + g_00000001499FA970, (void*)"(%d, %d)", *(int*)((char*)&tLocal10 + 0), *(int*)((char*)&tLocal10 + 4));
    }
    if (nArg4 & 4)
    {
        if (!pArg3->n28)
        {
            sub_00000001416D4D20((int)tLocal7.f00 + g_000000014AA4CC80, (int)tLocal7.f04 + g_000000014AA4CC84, (void*)"%s [%d, %d]", (void*)((long long*)g_00000001499FA450)[pArg3->n28], pArg3->p20->n1C, pArg3->p20->n18);
        }
        else
        {
            sub_00000001416D4D20((int)tLocal7.f00 + g_000000014AA4CC88, (int)tLocal7.f04 + g_00000001499FA974, (void*)"%s [%d, %d]", (void*)((long long*)g_00000001499FA450)[pArg3->n28], pArg3->p20->n1C, pArg3->p20->n18);
        }
    }
    int nLocal12;
    int nLocal13;
    void* pLocal11;
    if (nArg4 & 1 && (pLocal11 = sub_000000014039CEC0(sub_0000000140367E00()), nLocal12 = (unsigned int)UnitGetGameX((UNIT*)pLocal11) / 5, nLocal13 = (unsigned int)UnitGetGameY((UNIT*)pLocal11) / 5, nLocal12 == *(int*)((char*)&tLocal1 + 0)) && nLocal13 == *(int*)((char*)&tLocal1 + 4))
    {
        sub_00000001416D4D20((int)tLocal7.f00 + g_000000014AA4CC8C, (int)tLocal7.f04 + g_00000001499FA978, (void*)"%s", pArg3->p20->p60);
    }
}
