// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141064CA0;
struct UNIT;
struct Object_14138B7F0;
struct Object_14138B7F0_1;
struct Object_14138B7F0_2;
struct Object_14138B7F0_3;
struct Object_14138B7F0_4;
struct Object_14138B7F0_5;
struct Object_14138B7F0
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* p08;                          // 0x08
};
struct Object_14138B7F0_1
{
    void* p00;                          // 0x00
};
struct Object_14138B7F0_2
{
    Object_14138B7F0_1* p00;            // 0x00
    Object_14138B7F0_3* p08;            // 0x08
    Object_14138B7F0_4* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14138B7F0_3
{
    void* p00;                          // 0x00
};
struct Object_14138B7F0_4
{
    int n00;                            // 0x00
};
struct Object_14138B7F0_5
{
    void* _unk0x00[3];
};

void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
void* sub_0000000141064CA0(Object_141064CA0*);   // 0x0000000141064CA0
void sub_00000001411476C0(void*, void*, UNIT*, void*, unsigned char);   // 0x00000001411476C0
float sub_0000000141420D70(UNIT*, void*, int);   // 0x0000000141420D70
bool sub_0000000142FC4AC0(void*, int, void*, void*, float, float, unsigned char);   // 0x0000000142FC4AC0

// 0x000000014138B7F0
unsigned char sub_000000014138B7F0(Object_14138B7F0_2* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_14138B7F0 tLocal1;
    sub_0000000141064CA0((Object_141064CA0*)(&tLocal1));
    tLocal1.n00 = 3;
    tLocal1.p08 = pArg2;
    void* pLocal2 = sub_000000014054A2F0((UNIT*)pArg1->p00->p00, 0);
    void* pLocal3 = pArg1->p00->p00;
    sub_0000000140AEEEB0((UNIT*)pLocal3, pLocal2, &tLocal1.n04, -1, 1);
    float fLocal4 = sub_0000000141420D70((UNIT*)pArg1->p00->p00, pArg1->p08->p00, pArg1->p10->n00);
    float fLocal5 = 0.0f;
    void* pLocal6 = pArg1->p18;
    unsigned char nLocal7 = (unsigned char)sub_0000000142FC4AC0(pLocal6, pArg1->p10->n00, pArg1->p20, &tLocal1, fLocal4, 0.0f, nArg3);
    if (!nLocal7 && nArg4)
    {
        void* pLocal8 = pArg1->p28;
        void* pLocal9 = pArg1->p08->p00;
        void* pLocal10 = pArg1->p00->p00;
        Object_14138B7F0_5 tLocal12;
        void* pLocal11 = &tLocal12;
        void* pLocal13 = sub_0000000140675AB0(pLocal11, pArg1->p20);
        sub_00000001411476C0(pLocal8, pLocal13, (UNIT*)pLocal10, pLocal9, 1);
    }
    return (unsigned char)nLocal7;
}
