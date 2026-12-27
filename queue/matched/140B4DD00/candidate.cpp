// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C3C80;
struct D2DrlgLevelStrc;
struct Object_140B4E950;
struct Object_140B4EB40;
struct Object_140B4F270_1;
struct Object_140B82960;
struct Object_140B830A0;
struct Object_140B83740;
struct Object_140B4DD00_1;
struct Object_140B4DD00_2;
struct Object_140B4DD00_3;
struct Object_140B4DD00_4;
struct Object_140B4DD00_5;
struct Object_140B4DD00_6;
struct Object_140B4DD00_7;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x70];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x20];
    void* p98;                          // 0x98
};
struct Object_140B4DD00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140B4DD00_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B4DD00_3
{
    char _unk0x00[0x204];
    int n204;                           // 0x204
};
struct Object_140B4DD00_4
{
    void* _unk0x00[5];
};
struct Object_140B4DD00_5
{
    long long _unk0x00[1024];
};
struct Object_140B4DD00_6
{
    void* _unk0x00[128];
};
struct Object_140B4DD00_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int _unk0x34;
};

void* sub_00000001409C3C80(Object_1409C3C80*);   // 0x00000001409C3C80
void sub_0000000140B4E950(Object_140B4E950*);   // 0x0000000140B4E950
void* sub_0000000140B4EB00(D2DrlgLevelStrc*);   // 0x0000000140B4EB00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B4EB40(Object_140B4EB40*, int);   // 0x0000000140B4EB40
void sub_0000000140B4EF00(D2DrlgLevelStrc*);   // 0x0000000140B4EF00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B4F140(D2DrlgLevelStrc*, void*);   // 0x0000000140B4F140
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B4F270(Object_140B4F270_1*, void*);   // 0x0000000140B4F270
void sub_0000000140B4F4D0(D2DrlgLevelStrc*);   // 0x0000000140B4F4D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B4F580(void*, void*, int);   // 0x0000000140B4F580
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B82960(Object_140B82960*, int, int);   // 0x0000000140B82960
void sub_0000000140B830A0(Object_140B830A0*, int, int, void*, int*);   // 0x0000000140B830A0
void sub_0000000140B83740(Object_140B83740*);   // 0x0000000140B83740
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B4DD00
void sub_0000000140B4DD00(D2DrlgLevelStrc* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140B4DD00_3* pLocal1 = (Object_140B4DD00_3*)pArg1->p98;
    Object_140B4DD00_1* pLocal2 = (Object_140B4DD00_1*)sub_0000000140B4EB00((D2DrlgLevelStrc*)pArg1);
    sub_0000000140B4F140((D2DrlgLevelStrc*)pArg1, pArg4);
    pLocal2->n00 |= 2;
    sub_0000000140B82960((Object_140B82960*)(&((Object_140B4DD00_2*)(&pLocal2->n08))->n00), pArg1->n70 + 1, pArg1->n74 + 1);
    if (!pLocal1->n204)
    {
        pLocal1->n204 = 1;
    }
    int nLocal3 = pLocal1->n204;
    Object_140B4DD00_4 tLocal4;
    sub_00000001409C3C80((Object_1409C3C80*)(&tLocal4));
    Object_140B4DD00_6 tLocal6;
    Object_140B4DD00_5 tLocal5;
    sub_0000000140B830A0((Object_140B830A0*)(&tLocal4), pArg1->n70 + 1, pArg1->n74 + 1, &tLocal5, (int*)(&tLocal6));
    sub_0000000140B4F270((Object_140B4F270_1*)pArg1, &tLocal4);
    Object_140B4DD00_7 tLocal7;
    memset(&tLocal7, 0, 56);
    tLocal7.p00 = pArg1;
    tLocal7.p08 = &pLocal2->n08;
    tLocal7.p10 = pArg2;
    tLocal7.p18 = pArg4;
    tLocal7.p20 = pArg3;
    tLocal7.p28 = &tLocal4;
    tLocal7.n30 = nLocal3;
    sub_0000000140B4E950((Object_140B4E950*)(&tLocal7));
    sub_0000000140B83740((Object_140B83740*)(&tLocal4));
    sub_0000000140B4EB40((Object_140B4EB40*)pLocal2, tLocal7.n30 - nLocal3 + 1);
    pLocal1->n204 += pLocal2->n04;
    sub_0000000140B4F580(pArg1, pLocal2, nLocal3);
    sub_0000000140B4F4D0((D2DrlgLevelStrc*)pArg1);
    sub_0000000140B4EF00((D2DrlgLevelStrc*)pArg1);
}
