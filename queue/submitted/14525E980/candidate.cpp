// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14525E980)(void*, void*, void*, void*);
typedef void (*Fn_14525E980_1)(void*, void*, int, short);
struct Object_14515F3E0;
struct Object_14516E360;
struct Object_14525E980;
struct Object_14525E980_1;
struct Object_14525E980_10;
struct Object_14525E980_2;
struct Object_14525E980_3;
struct Object_14525E980_4;
struct Object_14525E980_5;
struct Object_14525E980_6;
struct Object_14525E980_7;
struct Object_14525E980_8;
struct Object_14525E980_9;
struct Object_14525E980_10
{
    char _unk0x00[0x48];
    Fn_14525E980_1 p48;                     // 0x48
};
struct Object_14525E980_9
{
    void* _unk0x00[2];
};
struct Object_14525E980_8
{
    void* _unk0x00[8];
};
struct Object_14525E980_7
{
    void* _unk0x00[2];
};
struct Object_14525E980_6
{
    char _unk0x00[0x8];
    Fn_14525E980 p08;                       // 0x08
};
struct Object_14525E980_5
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_14525E980_4
{
    void* _unk0x00[2];
};
struct Object_14525E980_3
{
    void* _unk0x00[2];
};
struct Object_14525E980_2
{
    char _unk0x00[0x210];
    Object_14525E980_10* p210;              // 0x210
    char _unk0x218[0x1E0];
    Object_14525E980* p3F8;                 // 0x3F8
    unsigned char n400;                     // 0x400
};
struct Object_14525E980_1
{
    char _unk0x00[0x8];
    Object_14525E980_2* p08;                // 0x08
};
struct Object_14525E980
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
int sub_000000014515F3E0(Object_14515F3E0*);   // 0x000000014515F3E0
void* sub_0000000145167C70(void*, void*);   // 0x0000000145167C70
void sub_0000000145169700(void*);   // 0x0000000145169700
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_00000001451941D0(void*, void*);   // 0x00000001451941D0
void* sub_000000014523A760(void*, void*, void*);   // 0x000000014523A760
void* sub_000000014523BBA0(void*, void*);   // 0x000000014523BBA0
void* sub_0000000145246270(void*, void*, void*, void*);   // 0x0000000145246270
void sub_000000014524F0E0(void*);   // 0x000000014524F0E0
void* sub_0000000145250210(void*, void*);   // 0x0000000145250210

// 0x000000014525E980
float sub_000000014525E980(Object_14525E980_1* pArg1, Object_14525E980_6** pArg2, Object_14516E360* pArg3)
{
    Object_14525E980* pLocal1 = (Object_14525E980*)(&pArg1->p08->p3F8->n01);
    pArg1->p08->p3F8 = pLocal1;
    Object_14525E980* pLocal2 = pLocal1;
    int nLocal3 = 0;
    Object_14525E980_3 tLocal4;
    sub_0000000145246270(&tLocal4, pArg1->p08, &nLocal3, &pLocal2);
    Object_14525E980_4 tLocal5;
    sub_000000014523A760(&tLocal5, &tLocal4, nullptr);
    void* pLocal6 = &pArg1->p08->n400;
    Object_14525E980_5* pLocal7 = (Object_14525E980_5*)sub_0000000145250210(pLocal6, &pLocal2);
    sub_000000014523BBA0(&pLocal7->n00, &tLocal4);
    Fn_14525E980 pLocal8 = (*pArg2)->p08;
    Object_14525E980_7 tLocal9;
    Object_14525E980_7* pLocal10 = &tLocal9;
    void* pLocal11 = sub_0000000145167C70(pLocal10, &tLocal5);
    Object_14525E980_8 tLocal12;
    Object_14525E980_8* pLocal13 = &tLocal12;
    void* pLocal14 = sub_0000000145157200(pLocal13, pArg3);
    Object_14525E980_9 tLocal15;
    sub_00000001451941D0(&pLocal7->n10, pLocal8(pArg2, &tLocal15, pLocal14, pLocal11));
    sub_000000014517B5E0(&tLocal15);
    void* pLocal16 = &pArg1->p08->p210;
    Fn_14525E980_1 pLocal17 = pArg1->p08->p210->p48;
    unsigned short nLocal18 = sub_000000014516E360(pArg3);
    int nLocal19 = sub_000000014515F3E0((Object_14515F3E0*)pArg3);
    Object_14525E980* pLocal20 = pLocal2;
    pLocal17(pLocal16, pLocal20, nLocal19, nLocal18);
    sub_0000000145169700(&tLocal5);
    sub_000000014524F0E0(&tLocal4);
    return sub_0000000145157E50(pArg3);
}
