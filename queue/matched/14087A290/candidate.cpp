// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2Record140620000Strc;
struct Object_1403D4670;
struct Object_140869130;
struct Object_14087AAD0;
struct Object_14087AE00;
struct Object_142997250_1;
struct Object_14299A6C0_1;
struct Object_1429CCB70;
struct Object_1429CFB30;
struct Object_14087A290;
struct Object_14087A290_1;
struct Object_14087A290_2;
struct Object_14087A290_3;
struct Object_14087A290_4;
struct EmbeddedString_14052EE20;
struct Object_14087A290_6;
struct Object_14087A290_7;
struct Object_14087A290_8;
struct Object_14087A290_9;
struct Object_14087A290_10;
struct Object_14087A290_11;
struct Object_14087A290_12;
struct Object_14087A290_13;
struct Object_14087A290
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    char _unk0x18[0x10];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
};
struct Object_14087A290_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14087A290_2
{
    double f00;                         // 0x00
};
struct Object_14087A290_3
{
    void* _unk0x00[3];
};
struct Object_14087A290_4
{
    double f00;                         // 0x00
};
struct EmbeddedString_14052EE20
{
    EmbeddedString_14052EE20(const EmbeddedString_14052EE20&);   // 0x000000014052EE20
    void* _unk0x00[23];
};
struct Object_14087A290_6
{
    double f00;                         // 0x00
};
struct Object_14087A290_7
{
    void* p00;                          // 0x00
};
struct Object_14087A290_8
{
    Object_14087A290_8() = default; Object_14087A290_8(int);
    double f00;                         // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_14087A290_9
{
    float f00;                          // 0x00
};
struct Object_14087A290_10
{
    double f00;                         // 0x00
};
struct Object_14087A290_11
{
    char _unk0x00[0xE8];
    void* pE8;                          // 0xE8
};
struct Object_14087A290_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14087A290_13
{
    long long _unk0x00[5];
};
struct Vec2_1403D4670
{
    Vec2_1403D4670();   // 0x000000014087AE00
    Vec2_1403D4670(float, float);   // 0x00000001403D4670
    float f00;                          // 0x00
    float f04;                          // 0x04
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140366F60(void*);   // 0x0000000140366F60
void* sub_0000000140539BB0(void*);   // 0x0000000140539BB0
void* sub_000000014060B0C0(float*, float*);   // 0x000000014060B0C0
void* sub_000000014065DE80(void*);   // 0x000000014065DE80
void* sub_00000001406806E0();   // 0x00000001406806E0
int sub_0000000140728350(void*, int);   // 0x0000000140728350
void* sub_00000001408683C0(void*, void*);   // 0x00000001408683C0
void* sub_000000014086B880(void*, void*);   // 0x000000014086B880
void sub_000000014087AAD0(Object_14087AAD0*);   // 0x000000014087AAD0
void* sub_000000014087AE30(void*, void*);   // 0x000000014087AE30
void** sub_000000014087AF00(D2Record140620000Strc*);   // 0x000000014087AF00
int sub_000000014087AF20(void*, int);   // 0x000000014087AF20
void* sub_000000014087AF60(void*);   // 0x000000014087AF60
void TextWrapped(void*, ...);   // 0x000000014294E510
void* sub_0000000142994E60();   // 0x0000000142994E60
void sub_00000001429965F0(float);   // 0x00000001429965F0
void sub_0000000142996650();   // 0x0000000142996650
void sub_0000000142996A50();   // 0x0000000142996A50
void sub_0000000142996C10();   // 0x0000000142996C10
void sub_0000000142997060(void*);   // 0x0000000142997060
void sub_0000000142997180(float);   // 0x0000000142997180
void sub_00000001429CCB70(Object_1429CCB70*, void*, void*, int, float, int, float);   // 0x00000001429CCB70
void sub_00000001429CFB30(Object_1429CFB30*, void*, void*, void*, const Vec2_1403D4670&, const Vec2_1403D4670&, int);   // 0x00000001429CFB30
// iblis: differs the records it takes are written out in this unit
extern "C" float ceilf(float);

Vec2_1403D4670 sub_0000000142996F70();   // 0x0000000142996F70
// iblis: differs the records it takes are written out in this unit
Vec2_1403D4670 sub_0000000142997250();   // 0x0000000142997250
// iblis: differs the records it takes are written out in this unit
Vec2_1403D4670 sub_000000014299A6C0(void*, void*, unsigned char, float);   // 0x000000014299A6C0
// iblis: differs the records it takes are written out in this unit

struct Owner_140869130
{
    void* sub_0000000140869130(EmbeddedString_14052EE20);   // 0x0000000140869130
};

// 0x000000014087A290
void sub_000000014087A290(Object_14087A290* pArg1)
{
    if (pArg1->f10 == 0.0f)
    {
        sub_000000014087AAD0((Object_14087AAD0*)pArg1);
    }
    void* pLocal1 = sub_0000000142994E60();
    Vec2_1403D4670 tLocal2 = sub_0000000142997250();
    tLocal2.f00 += (pArg1->f08 - pArg1->f14) * 0.5f;
    Vec2_1403D4670 pLocal3(tLocal2.f00 + pArg1->f14, tLocal2.f04 + pArg1->f14);
    if (pArg1->n2C)
    {
        sub_00000001429CCB70((Object_1429CCB70*)pLocal1, &tLocal2, &pLocal3, pArg1->n28, 0.5f, 0, 2.0f);
    }
    Vec2_1403D4670 tLocal4 = sub_0000000142996F70();
    if (pArg1->p00)
    {
        sub_0000000142996A50();
        Object_14087A290_3 tLocal5;
        sub_000000014086B880(&tLocal5, sub_000000014087AF00((D2Record140620000Strc*)pArg1->p00));
        Vec2_1403D4670 tLocal6 = tLocal4;
        unsigned char nLocal7 = 0;
        for (; nLocal7 < (unsigned long long)sub_000000014087AF60(&tLocal5); ++nLocal7)
        {
            void* pLocal12 = ((Owner_140869130*)sub_000000014065DE80(sub_00000001406806E0()))->sub_0000000140869130(*(EmbeddedString_14052EE20*)sub_000000014087AE30(&tLocal5, (void*)(unsigned long long)(unsigned int)nLocal7));
            if (pLocal12 && sub_0000000140539BB0(pLocal12))
            {
                Vec2_1403D4670 tLocal13;
                if (sub_000000014087AF60(&tLocal5) <= (void*)2)
                {
                    float fLocal14 = pArg1->f14;
                    float fLocal15 = pArg1->f14 / (float)(unsigned long long)sub_000000014087AF60(&tLocal5);
                    tLocal13 = Vec2_1403D4670(fLocal15, fLocal14);
                }
                else
                {
                    float fLocal17 = pArg1->f14 * 0.5f;
                    float fLocal18 = pArg1->f14 / ceilf((float)(unsigned long long)sub_000000014087AF60(&tLocal5) * 0.5f);
                    tLocal13 = Vec2_1403D4670(fLocal18, fLocal17);
                }
                Vec2_1403D4670 tLocal20 = tLocal2;
                if ((float)nLocal7 < ceilf((float)(unsigned long long)sub_000000014087AF60(&tLocal5) * 0.5f) || sub_000000014087AF60(&tLocal5) <= (void*)2)
                {
                    tLocal20.f00 = tLocal20.f00 + tLocal13.f00 * (float)nLocal7;
                }
                else
                {
                    tLocal20.f00 = tLocal20.f00 + tLocal13.f00 * ((float)nLocal7 - ceilf((float)(unsigned long long)sub_000000014087AF60(&tLocal5) * 0.5f));
                    tLocal20.f04 = tLocal20.f04 + tLocal13.f04;
                }
                float fLocal21 = (float)sub_0000000140728350(pLocal12, 0);
                float fLocal22 = (float)sub_000000014087AF20(pLocal12, 0);
                Vec2_1403D4670 tSize(fLocal22, fLocal21);
                float fLocal23 = tLocal13.f04 / tSize.f04;
                float fLocal24 = tLocal13.f00 / tSize.f00;
                float fLocal25 = ((Object_14087A290_9*)sub_000000014060B0C0(&fLocal24, &fLocal23))->f00;
                tSize.f00 *= fLocal25;
                tSize.f04 *= fLocal25;
                tLocal20.f00 = tLocal20.f00 + (tLocal13.f00 - tSize.f00) * 0.5f;
                Vec2_1403D4670 tLocal26 = tLocal20;
                tLocal26.f00 = tLocal26.f00 + tSize.f00;
                tLocal26.f04 = tLocal26.f04 + tSize.f04;
                sub_00000001429CFB30((Object_1429CFB30*)pLocal1, ((Object_14087A290_11*)sub_0000000140539BB0(pLocal12))->pE8, &tLocal20, &tLocal26, Vec2_1403D4670(0.0f, 0.0f), Vec2_1403D4670(1.0f, 1.0f), -1);
            }
        }
        float fLocal32 = pArg1->f08;
        void* pLocal33 = pArg1->p00;
        Object_14087A290_13 tLocal10;
        void* pLocal34 = c_str(sub_00000001408683C0(pLocal33, &tLocal10));
        Vec2_1403D4670 tLocal35 = sub_000000014299A6C0(pLocal34, 0, 0, fLocal32);
        FreeBuffer(*(Buffer*)(&tLocal10));
        tLocal6.f00 = tLocal4.f00 + (pArg1->f08 - tLocal35.f00) * 0.5f;
        tLocal6.f04 = tLocal4.f04 + pArg1->f14 + (pArg1->f10 - tLocal35.f04) * 0.5f;
        sub_0000000142997060(&tLocal6);
        sub_00000001429965F0(tLocal6.f00 + pArg1->f08);
        void* pLocal36 = pArg1->p00;
        Object_14087A290_13 tLocal37;
        TextWrapped((void*)"%s", c_str(sub_00000001408683C0(pLocal36, &tLocal37)));
        FreeBuffer(*(Buffer*)(&tLocal37));
        sub_0000000142996650();
        sub_0000000142996C10();
        sub_0000000140366F60(&tLocal5);
    }
    sub_0000000142997180(tLocal4.f04 + pArg1->f0C);
}
