// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_140886B70;
struct Object_14504D000;
struct Object_1450442C0;
struct Object_1450442C0_1;
struct Object_1450442C0_2;
struct Object_1450442C0_3;
struct Object_1450442C0_4;
struct Object_1450442C0_5;
struct Object_1450442C0_6;
struct Object_1450442C0_7;
struct Object_1450442C0_8;
struct Object_1450442C0_9;
struct Object_1450442C0_10;
struct Object_1450442C0_11;
struct Object_1450442C0_12;
struct Object_1450442C0_13;
struct Object_1450442C0_14;
struct Object_1450442C0_15;
struct Object_1450442C0_16;
struct Object_1450442C0_17;
struct Object_1450442C0_18;
struct Object_1450442C0
{
    void* _unk0x00[4];
};
struct Object_1450442C0_1
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_1450442C0_2
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x1F];
    unsigned char n120;                 // 0x120
};
struct Object_1450442C0_3
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_1450442C0_4
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_1450442C0_5
{
    void* _unk0x00[3];
};
struct Object_1450442C0_6
{
    void* _unk0x00[3];
};
struct Object_1450442C0_7
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_1450442C0_8
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_1450442C0_9
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_1450442C0_10
{
    void* _unk0x00[3];
};
struct Object_1450442C0_11
{
    void* _unk0x00[3];
};
struct Object_1450442C0_12
{
    void* p00;                          // 0x00
};
struct Object_1450442C0_13
{
    long long _unk0x00[10];
};
struct Object_1450442C0_14
{
    char _unk0x00[0x28];
};
struct Object_1450442C0_16
{
    long long _unk0x00[10];
};
struct Object_1450442C0_15
{
    char _unk0x00[0x28];
    Object_1450442C0_16 a28[1];
};
struct Object_1450442C0_17
{
    long long _unk0x00[5];
};
struct Object_1450442C0_18
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_000000014088A710(void*);   // 0x000000014088A710
void* sub_0000000143921CC0(void*, void*, void*, void*);   // 0x0000000143921CC0
void sub_0000000145048490(void*, void*, void*, void*, void*);   // 0x0000000145048490
void* sub_0000000145048B60(void*, void*);   // 0x0000000145048B60
void* sub_0000000145048E40(void*);   // 0x0000000145048E40
void sub_0000000145049370(void*);   // 0x0000000145049370
void sub_0000000145049420(void*);   // 0x0000000145049420
void* sub_0000000145049AD0(void*, void*);   // 0x0000000145049AD0
void* sub_000000014504C540(void*, void*);   // 0x000000014504C540
void* sub_000000014504CF20(void*, void*);   // 0x000000014504CF20
void* sub_000000014504CF90(void*, void*);   // 0x000000014504CF90
void* sub_000000014504D000(Object_14504D000*, unsigned char, unsigned long long);   // 0x000000014504D000
void* sub_000000014504E580(void*);   // 0x000000014504E580
// iblis: differs the caller takes 8 bytes

// 0x00000001450442C0
void* sub_00000001450442C0(Object_1450442C0_2* pArg1, Object_1450442C0_15* pArg2, void* pArg3)
{
    Object_1450442C0 tLocal1;
    sub_0000000145048E40(&tLocal1);
    Object_1450442C0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = &pArg1->n100;
    void* pLocal5 = sub_000000014504CF90(pLocal4, pLocal2);
    Object_1450442C0_3 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = &pArg1->n100;
    void* pLocal9 = sub_000000014504C540(pLocal8, pLocal6);
    Object_1450442C0_4 tLocal11;
    void* pLocal10 = &tLocal11;
    Object_1450442C0_5 tLocal13;
    void* pLocal12 = sub_0000000145048B60(pLocal10, sub_000000014504CF20(&tLocal1, &tLocal13));
    Object_1450442C0_6 tLocal14;
    sub_0000000145048490(&tLocal1, &tLocal14, pLocal12, pLocal9, pLocal5);
    sub_0000000145049370(&tLocal14);
    sub_0000000145049370(&tLocal13);
    Object_1450442C0_7 tLocal16;
    void* pLocal15 = &tLocal16;
    void* pLocal17 = &pArg1->n120;
    void* pLocal18 = sub_000000014504CF90(pLocal17, pLocal15);
    Object_1450442C0_8 tLocal20;
    void* pLocal19 = &tLocal20;
    void* pLocal21 = &pArg1->n120;
    void* pLocal22 = sub_000000014504C540(pLocal21, pLocal19);
    Object_1450442C0_9 tLocal24;
    void* pLocal23 = &tLocal24;
    Object_1450442C0_10 tLocal26;
    void* pLocal25 = sub_0000000145048B60(pLocal23, sub_000000014504CF20(&tLocal1, &tLocal26));
    Object_1450442C0_11 tLocal27;
    sub_0000000145048490(&tLocal1, &tLocal27, pLocal25, pLocal22, pLocal18);
    sub_0000000145049370(&tLocal27);
    sub_0000000145049370(&tLocal26);
    if (sub_000000014504E580(&tLocal1) < pArg3)
    {
        pArg3 = sub_000000014504E580(&tLocal1);
    }
    unsigned long long nLocal28 = 0;
    for (; (void*)nLocal28 < pArg3; ++nLocal28)
    {
        void* pLocal29 = ((Object_1450442C0_12*)sub_0000000145049AD0(&tLocal1, (void*)nLocal28))->p00;
        Object_1450442C0_18* pLocal30 = (Object_1450442C0_18*)sub_000000014504D000((Object_14504D000*)pLocal29, 61, 0);
        if (pLocal30 != (void*)-1)
        {
            void* pLocal31 = ((Object_1450442C0_12*)sub_0000000145049AD0(&tLocal1, (void*)nLocal28))->p00;
            Object_1450442C0_14 tLocal32;
            sub_0000000140387B90((LootFilterString*)(&((Object_1450442C0_13*)pArg2)[nLocal28]), sub_000000014088A710(sub_0000000143921CC0(pLocal31, &tLocal32, 0, pLocal30)));
            sub_0000000140886B70((Object_140886B70*)(&tLocal32));
            void* pLocal33 = ((Object_1450442C0_12*)sub_0000000145049AD0(&tLocal1, (void*)nLocal28))->p00;
            Object_1450442C0_17 tLocal34;
            sub_0000000140387B90((LootFilterString*)(&pArg2->a28[nLocal28]), sub_000000014088A710(sub_0000000143921CC0(pLocal33, &tLocal34, &pLocal30->n01, (void*)0xFFFFFFFFFFFFFFFFULL)));
            sub_0000000140886B70((Object_140886B70*)(&tLocal34));
        }
        else
        {
            sub_0000000140387B90((LootFilterString*)(&((Object_1450442C0_13*)pArg2)[nLocal28]), sub_000000014088A710(((Object_1450442C0_12*)sub_0000000145049AD0(&tLocal1, (void*)nLocal28))->p00));
        }
    }
    void* pLocal35 = pArg3;
    sub_0000000145049420(&tLocal1);
    return pLocal35;
}
