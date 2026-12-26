// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Object_14040DD50;
struct Object_14069E330;
struct Object_1415B0380_1;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_141698F40;
struct Object_141698F40_1;
struct Object_141698F40_2;
struct Object_141698F40_3;
struct Object_141698F40_4;
struct Object_141698F40_5;
struct Object_141698F40
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    int n90;                            // 0x90
    float f94;                          // 0x94
    int n98;                            // 0x98
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0xF];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x93];
    int n140;                           // 0x140
    int n144;                           // 0x144
};
struct Object_141698F40_1
{
    long long _unk0x00[2];
};
struct Object_141698F40_2
{
    float f00;                          // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x8F];
};
struct Object_141698F40_3
{
    long long _unk0x00[2];
};
struct Object_141698F40_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141698F40_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
void* sub_0000000140699950(void*);   // 0x0000000140699950
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
int sub_0000000140728350(void*, int);   // 0x0000000140728350
int sub_000000014087AF20(void*, int);   // 0x000000014087AF20
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30

namespace GridImageWidget { void* Draw(Object_141698F40* pArg1); }
// 0x0000000141698F40
void* GridImageWidget::Draw(Object_141698F40* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"GridImageWidget::Draw", sub_0000000140699950(pArg1));
    if (sub_000000014038FF10((Object_14038FF10*)pArg1))
    {
        int nLocal2 = pArg1->n90;
        int nLocal3 = 0;
        int nLocal4 = 0;
        int nLocal5 = 0;
        for (; nLocal5 < pArg1->n144; ++nLocal5)
        {
            int nLocal6 = nLocal2;
            for (; nLocal6 < pArg1->n140 / pArg1->n144 + nLocal2; ++nLocal6)
            {
                Object_141698F40_1 tLocal7;
                sub_000000014040DD50((Object_14040DD50*)(&tLocal7));
                Object_141698F40_2 tLocal8;
                tLocal8.n08 = nLocal6 + pArg1->n140 / pArg1->n144 * nLocal5;
                *(Object_141698F40_3*)(&tLocal7) = *(Object_141698F40_3*)(&pArg1->n9C);
                tLocal8.f00 = pArg1->f94;
                tLocal8.n04 = pArg1->n98;
                *(Object_141698F40_3*)(&tLocal8.n10) = *(Object_141698F40_3*)(&pArg1->nAC);
                void* pLocal9 = pArg1->p88;
                float fLocal10 = sub_000000014069E380((Object_14069E330*)pArg1);
                Object_141698F40_4 tLocal11;
                void* pLocal12;
                tLocal11.n00 = ((Object_141698F40_5*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal12))->n00 + nLocal3;
                void* pLocal13;
                tLocal11.n04 = ((Object_141698F40_5*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal13))->n04 + nLocal4;
                sub_00000001415B6B30((Object_1415B6B30*)pLocal9, (Object_1415B6B30_1*)(&tLocal11), (Object_1415B7510*)(&tLocal7), fLocal10);
                void* pLocal14 = pArg1->p88;
                nLocal3 += sub_000000014087AF20(pLocal14, tLocal8.n08);
            }
            void* pLocal15 = pArg1->p88;
            nLocal4 += sub_0000000140728350(pLocal15, pArg1->n140 / pArg1->n144 + nLocal2 + pArg1->n140 / pArg1->n144 * nLocal5);
            nLocal3 = 0;
        }
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    return sub_0000000141418950(&nLocal1);
}
