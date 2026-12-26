// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AFFE20;
struct Object_142AFFE20_1;
struct Object_142AFFE90;
struct Object_142AE9F40;
struct Object_142AE9F40_1;
struct Object_142AE9F40_2;
struct Object_142AE9F40_3;
struct Object_142AE9F40_4;
struct Object_142AE9F40_5;
struct Object_142AE9F40
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
};
struct Object_142AE9F40_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_142AE9F40_2
{
    void* _unk0x00[2];
};
struct Object_142AE9F40_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142AE9F40_4
{
    void* _unk0x00[2];
};
struct Object_142AE9F40_5
{
    void* _unk0x00[2];
};

void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void sub_0000000141066B20(void*);   // 0x0000000141066B20
void* sub_000000014107AF90(void*, void*);   // 0x000000014107AF90
// iblis: differs the result is used here
void sub_000000014110CC90(void*, void*);   // 0x000000014110CC90
void* sub_000000014110FC10(void*);   // 0x000000014110FC10
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void sub_00000001412CDDC0(void*);   // 0x00000001412CDDC0
void* sub_00000001413844C0(void*);   // 0x00000001413844C0
void* sub_00000001413ED3E0(void*, void*);   // 0x00000001413ED3E0
void* sub_00000001416FD040(void*);   // 0x00000001416FD040
bool sub_00000001417145A0(void*, void*);   // 0x00000001417145A0
void* sub_000000014177E620(void*, void*);   // 0x000000014177E620
void* sub_00000001417AC2B0(void*);   // 0x00000001417AC2B0
void* sub_00000001417AE0C0(void*);   // 0x00000001417AE0C0
void* sub_00000001417AE780(void*);   // 0x00000001417AE780
bool sub_0000000142AA0C30(void*);   // 0x0000000142AA0C30
void* sub_0000000142AFFE20(Object_142AFFE20*, Object_142AFFE20_1*);   // 0x0000000142AFFE20
void* sub_0000000142AFFE90(Object_142AFFE90*);   // 0x0000000142AFFE90
void sub_0000000142B005E0(void*);   // 0x0000000142B005E0
void* sub_0000000142B04E00(void*);   // 0x0000000142B04E00

struct Frame_142AE9F40_1
{
    Object_142AE9F40_3* pLocal5;
    void* pLocal4;
    Object_142AE9F40 tLocal1;
    void* pLocal9;
    void* pLocal2;
    void* pLocal6;
    Object_142AE9F40_5 tLocal8;
    Object_142AE9F40_4 tLocal7;
    Object_142AE9F40_2 tLocal3;
};

// 0x0000000142AE9F40
void* sub_0000000142AE9F40(void* pArg1, void* pArg2, Object_142AE9F40_1* pArg3)
{
    Frame_142AE9F40_1 tFrame1;
    sub_0000000142AFFE90((Object_142AFFE90*)(&tFrame1.tLocal1));
    tFrame1.pLocal2 = &pArg3->nB8;
    sub_000000014110CC90(&tFrame1.tLocal1, sub_000000014107AF90(tFrame1.pLocal2, &tFrame1.tLocal3));
    sub_0000000141066B20(&tFrame1.tLocal3);
    if (sub_0000000142AA0C30(&tFrame1.tLocal1))
    {
        tFrame1.tLocal1.p10 = sub_0000000142B04E00(sub_00000001417AC2B0(sub_000000014110FC10(&tFrame1.tLocal1)));
        tFrame1.pLocal4 = sub_00000001417AC2B0(sub_000000014110FC10(&tFrame1.tLocal1));
        tFrame1.pLocal5 = (Object_142AE9F40_3*)sub_00000001417AE0C0(tFrame1.pLocal4);
        tFrame1.pLocal6 = sub_00000001417AE780(tFrame1.pLocal4);
        for (; tFrame1.pLocal5 != tFrame1.pLocal6; tFrame1.pLocal5 = (Object_142AE9F40_3*)(&tFrame1.pLocal5->n10))
        {
            sub_000000014177E620(&tFrame1.tLocal7, tFrame1.pLocal5);
            sub_00000001413ED3E0(&tFrame1.tLocal7, &tFrame1.tLocal8);
            if (sub_00000001417145A0(&tFrame1.tLocal8, 0))
            {
                tFrame1.pLocal9 = (char*)tFrame1.pLocal9 + (long long)sub_00000001416FD040(sub_00000001406806C0(sub_00000001413844C0(&tFrame1.tLocal8)));
            }
            sub_00000001412C7B50(&tFrame1.tLocal8);
            sub_00000001412CDDC0(&tFrame1.tLocal7);
        }
    }
    sub_0000000142AFFE20((Object_142AFFE20*)pArg2, (Object_142AFFE20_1*)(&tFrame1.tLocal1));
    sub_0000000142B005E0(&tFrame1.tLocal1);
    return pArg2;
}
