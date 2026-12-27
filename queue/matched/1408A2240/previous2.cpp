// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2SkillsTxt;
struct Object_14060CC40;
struct Object_1408A43C0;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_1409FC080_1;
struct UNIT;
struct Object_1408A2240;
struct Object_1408A2240_1;
struct Object_1408A2240_2;
struct Object_1408A2240_3;
struct Object_1408A2240_4;
struct Object_1408A2240_5;
struct Object_1408A2240_6;
struct Object_1408A2240_7;
struct Object_1408A2240_8;
struct Object_1408A2240_9;
struct Object_1408A2240_10;
struct Object_1408A2240_11;
struct Object_1408A2240_12;
struct Object_1408A2240_13;
struct Object_1408A2240_14;
struct Object_1408A2240_15;
struct Object_1408A2240_16;
struct Object_1408A2240_8;
struct Object_1408A2240_18;
struct Object_1408A2240_18;
struct Object_1408A2240
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_1408A2240_1
{
    Object_1408A2240_1() = default; Object_1408A2240_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
};
struct Object_1408A2240_2
{
    char _unk0x00[0x190];
    int a190[1];
};
struct Object_1408A2240_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Point
{
    unsigned int nX;
    unsigned int nY;
};
struct Float2
{
    float x;
    float y;
};
struct Object_1408A2240_4
{
    int n00;                            // 0x00
};
struct Object_1408A2240_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1408A2240_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1408A2240_7
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
};
struct Object_1408A2240_8
{
    int _unk0x00[3];
};
struct Object_1408A2240_9
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
};
struct Object_1408A2240_10
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_1408A2240_11
{
    unsigned long long n00;             // 0x00
};
struct Object_1408A2240_12
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xB];
};
struct Object_1408A2240_13
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1408A2240_14
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1408A2240_15
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1408A2240_16
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct alignas(16) Object_1408A2240_18
{
    long long _unk0x00[8];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
const int& std_max(const int&, const int&);   // 0x00000001404AA3B0
// iblis: differs the library's own name and prototype
void* sub_000000014060CC40(Object_14060CC40*, float);   // 0x000000014060CC40
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_0000000140707C10(UNIT*);   // 0x0000000140707C10
void* Duration_1408241A0(void*, const int&, void*);   // 0x00000001408241A0
// iblis: differs the library's own name and prototype
void sub_00000001408A43C0(Object_1408A43C0*, void*, void*, void*, int);   // 0x00000001408A43C0
void sub_00000001408A4640(void*, void*, void*, void*, int);   // 0x00000001408A4640
void* sub_00000001408A52C0(void*, void*);   // 0x00000001408A52C0
void* sub_00000001408A61C0(Object_1408A61C0*, Object_1408A61C0_1*);   // 0x00000001408A61C0
Object_1408A2240_18 sub_00000001408A75A0(void*, void*);   // 0x00000001408A75A0
// iblis: differs it hands back a struct
int sub_00000001409A2420(UNIT*, int, int, int);   // 0x00000001409A2420
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
void sub_00000001409FC080(unsigned char, Object_1409FC080_1*);   // 0x00000001409FC080
int UNITS_GetMeleeRange(void*);   // 0x00000001409FDC90
int PATH_GetDirectionBetweenPoints(int, int, int, int);   // 0x0000000140A65140
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
bool sub_0000000140B07AB0(int, int, int);   // 0x0000000140B07AB0
unsigned char sub_0000000140B07B30(int, int, int, int*, int*);   // 0x0000000140B07B30
Object_1408A2240_8 sub_0000000141420670(Float2, void*, unsigned char);   // 0x0000000141420670
// iblis: differs it hands back a struct
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern Object_1408A2240_8 g_0000000145CA60D0;   // 0x0000000145CA60D0
extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001408A2240
void sub_00000001408A2240_Start(void* pArg1, int nArg2, int nArg3)
{
    if (sub_00000001419E3D30(sub_00000001419E47F0((void*)"s_drawSkillDebugGeometry")))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_1408A2240_2* pLocal2 = (Object_1408A2240_2*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
        if (!pLocal2)
        {
            return;
        }
        int nLocal3 = 0;
        int nLocal4 = 0;
        if (!sub_0000000140704960((UNIT*)pArg1, &nLocal3, &nLocal4))
        {
            return;
        }
        Object_1408A2240 tLocal5 = {};
        UNITS_GetCoords((Object_1409F7650*)pArg1, (Object_1409F7650_1*)(&tLocal5));
        int nDirection = PATH_GetDirectionBetweenPoints(tLocal5.n00, tLocal5.n04, nLocal3, nLocal4);
        int nLocal7 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->a190[4], nArg2, nArg3);
        int nLocal8 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->a190[5], nArg2, nArg3);
        nLocal7 = std_max(nLocal7, 0);
        nLocal8 = std_max(nLocal8, 0);
        int nLocal10 = 0;
        int nLocal11 = 0;
        if (!sub_0000000140B07B30(nDirection, nLocal7, nLocal8, &nLocal10, &nLocal11))
        {
            return;
        }
        int nLocal12 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->a190[6], nArg2, nArg3);
        int nLocal13 = sub_0000000140707C10((UNIT*)pArg1) + nLocal12;
        int nReach = nLocal12 + sub_00000001409F6B20((UNIT*)pArg1);
        int nLocal14 = nReach + UNITS_GetMeleeRange(pArg1) + 1;
        Object_1408A2240_5 tLocal15 = {};
        sub_00000001409FC080(*(unsigned char*)((char*)&nLocal10 + 0), (Object_1409FC080_1*)(&tLocal15));
        sub_000000014060CC40((Object_14060CC40*)(&tLocal15), (float)nLocal13);
        Point tFrom;
        tFrom.nX = (unsigned int)(long long)((float)tLocal5.n00 + tLocal15.f00);
        tFrom.nY = (unsigned int)(long long)((float)tLocal5.n04 + tLocal15.f04);
        Object_1408A2240_6 tLocal16 = {};
        sub_00000001409FC080(*(unsigned char*)((char*)&nLocal11 + 0), (Object_1409FC080_1*)(&tLocal16));
        sub_000000014060CC40((Object_14060CC40*)(&tLocal16), (float)nLocal13);
        Point tTo;
        tTo.nX = (unsigned int)(long long)((float)tLocal5.n00 + tLocal16.f00);
        tTo.nY = (unsigned int)(long long)((float)tLocal5.n04 + tLocal16.f04);
        Object_1408A2240_7 tLocal17 = {};
        Float2 tPlane1;
        tPlane1.x = (float)tLocal5.n00;
        tPlane1.y = (float)tLocal5.n04;
        *(Object_1408A2240_8*)(&tLocal17) = sub_0000000141420670(tPlane1, 0, 0);
        Float2 tPlane2;
        tPlane2.x = (float)tFrom.nX;
        tPlane2.y = (float)tFrom.nY;
        *(Object_1408A2240_8*)(&tLocal17.n0C) = sub_0000000141420670(tPlane2, 0, 0);
        *(Object_1408A2240_8*)(&tLocal17.n18) = g_0000000145CA60D0;
        Object_1408A2240_9 tLocal18 = {};
        Float2 tPlane3;
        tPlane3.x = (float)tLocal5.n00;
        tPlane3.y = (float)tLocal5.n04;
        *(Object_1408A2240_8*)(&tLocal18) = sub_0000000141420670(tPlane3, 0, 0);
        Float2 tPlane4;
        tPlane4.x = (float)tTo.nX;
        tPlane4.y = (float)tTo.nY;
        *(Object_1408A2240_8*)(&tLocal18.n0C) = sub_0000000141420670(tPlane4, 0, 0);
        *(Object_1408A2240_8*)(&tLocal18.n18) = g_0000000145CA60D0;
        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal17), (Object_1408A61C0_1*)"");
        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal17.n0C), (Object_1408A61C0_1*)"");
        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal18), (Object_1408A61C0_1*)"");
        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal18.n0C), (Object_1408A61C0_1*)"");
        void* pLocal19 = sub_0000000142B78350();
        long long nLocal21;
        void* pLocal20 = &nLocal21;
        void* pLocal23;
        void* pLocal22 = sub_00000001408A52C0(pLocal20, Duration_1408241A0(&pLocal23, 1, 0));
        sub_00000001408A43C0((Object_1408A43C0*)pLocal19, g_000000014826EF50, &tLocal17, pLocal22, 0);
        void* pLocal24 = sub_0000000142B78350();
        long long nFrames;
        long long nDuration;
        long long nTileFrames;
        long long nTileDuration;
        void* pLocal25 = &nFrames;
        void* pLocal28 = sub_00000001408A52C0(pLocal25, Duration_1408241A0(&nDuration, 1, 0));
        sub_00000001408A43C0((Object_1408A43C0*)pLocal24, g_000000014826EF50, &tLocal18, pLocal28, 0);
        int nLocal29 = -nLocal13;
        for (; nLocal29 < nLocal13; ++nLocal29)
        {
            int nLocal30 = -nLocal13;
            for (; nLocal30 < nLocal13; ++nLocal30)
            {
                Object_1408A2240_11 tLocal31;
                tLocal31.n00 = (unsigned long long)(*(long long*)((char*)&tLocal5 + 0));
                *(int*)((char*)&tLocal31 + 0) += nLocal29;
                *(int*)((char*)&tLocal31 + 4) += nLocal30;
                int nLocal32;
                if (nLocal14 < (nLocal32 = sub_00000001409A2420((UNIT*)pArg1, *(int*)((char*)&tLocal31 + 0), *(int*)((char*)&tLocal31 + 4), 1)))
                {
                    continue;
                }
                int nLocal33 = PATH_GetDirectionBetweenPoints(tLocal5.n00, tLocal5.n04, *(int*)((char*)&tLocal31 + 0), *(int*)((char*)&tLocal31 + 4));
                if (!sub_0000000140B07AB0(nLocal33, nLocal10, nLocal11))
                {
                    continue;
                }
                Object_1408A2240_12 tLocal35 = {};
                Object_1408A2240_13 tLocal34;
                tLocal34.f00 = -1.0f;
                tLocal34.f04 = 0.0f;
                tLocal34.f08 = -1.0f;
                *(Object_1408A2240_8*)(&tLocal35) = *(Object_1408A2240_8*)(&tLocal34);
                Object_1408A2240_14 tLocal36;
                tLocal36.f00 = -1.0f;
                tLocal36.f04 = 0.0f;
                tLocal36.f08 = 1.0f;
                *(Object_1408A2240_8*)(&tLocal35.n0C) = *(Object_1408A2240_8*)(&tLocal36);
                Object_1408A2240_15 tLocal37;
                tLocal37.f00 = 1.0f;
                tLocal37.f04 = 0.0f;
                tLocal37.f08 = 1.0f;
                *(Object_1408A2240_8*)(&tLocal35.n18) = *(Object_1408A2240_8*)(&tLocal37);
                Object_1408A2240_16 tLocal38;
                tLocal38.f00 = 1.0f;
                tLocal38.f04 = 0.0f;
                tLocal38.f08 = -1.0f;
                *(Object_1408A2240_8*)(&tLocal35.n24) = *(Object_1408A2240_8*)(&tLocal38);
                *(Object_1408A2240_8*)(&tLocal35.n30) = g_0000000145CA60D0;
                Float2 tPlane5;
                tPlane5.x = (float)(unsigned int)(*(int*)((char*)&tLocal31 + 0));
                tPlane5.y = (float)(unsigned int)(*(int*)((char*)&tLocal31 + 4));
                Object_1408A2240_8 tLocal39 = sub_0000000141420670(tPlane5, 0, 0);
                sub_00000001408A61C0((Object_1408A61C0*)(&tLocal39), (Object_1408A61C0_1*)"");
                Object_1408A2240_18 tLocal40 = sub_00000001408A75A0(&tLocal39, (void*)"");
                void* pLocal41 = sub_0000000142B78350();
                void* pLocal42 = &nTileFrames;
                void* pLocal43 = sub_00000001408A52C0(pLocal42, Duration_1408241A0(&nTileDuration, 1, 0));
                sub_00000001408A4640(pLocal41, &tLocal40, &tLocal35, pLocal43, 1);
            }
        }
    }
}
