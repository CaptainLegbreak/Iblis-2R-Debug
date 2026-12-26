#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Handlers_140BFD7B0;
struct Object_140BFD7B0;
struct Object_143D06B00;
struct Object_143D059B0;
struct Object_143D059B0_1;
struct Object_143D059B0_2;
struct Object_143D059B0_3;
struct Object_143D059B0_4;
struct Object_143D059B0_5;
struct Object_143D059B0_6;
struct Object_143D059B0_7;
struct Object_143D059B0_8;
struct Object_143D059B0_9;
struct Object_143D059B0_10;
struct Object_143D059B0_11;
struct Object_143D059B0_12;
struct Object_143D059B0
{
    void* _unk0x00[5];
};
struct Object_143D059B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x27];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x27];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x4F];
    unsigned char n1B8;                 // 0x1B8
};
struct Object_143D059B0_2
{
    void* _unk0x00[5];
};
struct Object_143D059B0_3
{
    void* _unk0x00[5];
};
struct Object_143D059B0_4
{
    void* _unk0x00[5];
};
struct Object_143D059B0_5
{
    void* _unk0x00[5];
};
struct Object_143D059B0_6
{
    void* _unk0x00[5];
};
struct Object_143D059B0_7
{
    void* _unk0x00[5];
};
struct Object_143D059B0_8
{
    void* _unk0x00[5];
};
struct Object_143D059B0_9
{
    void* _unk0x00[5];
};
struct Object_143D059B0_10
{
    void* _unk0x00[5];
};
struct Object_143D059B0_11
{
    __m128 _unk0x00[3];
};
struct Object_143D059B0_12
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};

struct Owner_140B8C1D0
{
    ~Owner_140B8C1D0();   // 0x0000000143CACDD0
    void* _unk0x00[1];
};
void* sub_0000000143D06B00(Object_143D06B00*);   // 0x0000000143D06B00
unsigned long long* sub_0000000143D06E80(unsigned long long*, unsigned long long const*);   // 0x0000000143D06E80
unsigned long long* sub_0000000143D06EC0(unsigned long long*, unsigned long long const*);   // 0x0000000143D06EC0
void Assign(void*, void*);   // 0x0000000143D06F00
unsigned long long* sub_0000000143D06F40(unsigned long long*, unsigned long long const*);   // 0x0000000143D06F40
void sub_0000000143E11BF0(Object_140BFD7B0*, Handlers_140BFD7B0*);   // 0x0000000143E11BF0

struct Joined_tLocal1_tLocal2
{
    Object_143D059B0 a;
    Object_143D059B0_2 b;
};

// 0x0000000143D059B0
void sub_0000000143D059B0(Object_143D059B0_12* pArg1, Object_143D059B0_1* pArg2)
{
    Joined_tLocal1_tLocal2 tJoined;
    sub_0000000143D06B00((Object_143D06B00*)(&tJoined.a));
    sub_0000000143D06E80((unsigned long long*)(&tJoined.a), (unsigned long long const*)(&pArg2->n00));
    sub_0000000143D06EC0((unsigned long long*)(&tJoined.b), (unsigned long long const*)(&pArg2->n28));
    Object_143D059B0_3 tLocal3;
    sub_0000000143D06E80((unsigned long long*)(&tLocal3), (unsigned long long const*)(&pArg2->n50));
    Object_143D059B0_4 tLocal4;
    sub_0000000143D06EC0((unsigned long long*)(&tLocal4), (unsigned long long const*)(&pArg2->n78));
    Object_143D059B0_5 tLocal5;
    Assign(&tLocal5, &pArg2->nA0);
    Object_143D059B0_6 tLocal6;
    sub_0000000143D06EC0((unsigned long long*)(&tLocal6), (unsigned long long const*)(&pArg2->nC8));
    Object_143D059B0_7 tLocal7;
    Assign(&tLocal7, &pArg2->nF0);
    Object_143D059B0_8 tLocal8;
    sub_0000000143D06EC0((unsigned long long*)(&tLocal8), (unsigned long long const*)(&pArg2->n118));
    Object_143D059B0_9 tLocal9;
    Assign(&tLocal9, &pArg2->n140);
    Object_143D059B0_10 tLocal10;
    Assign(&tLocal10, &pArg2->n168);
    Object_143D059B0_11 tLocal11;
    sub_0000000143D06F40((unsigned long long*)(&tLocal11), (unsigned long long const*)(&pArg2->n1B8));
    void* pLocal12 = &pArg1->n68;
    sub_0000000143E11BF0((Object_140BFD7B0*)pLocal12, (Handlers_140BFD7B0*)(&tJoined.a));
    ((Owner_140B8C1D0*)(&tJoined.a))->Owner_140B8C1D0::~Owner_140B8C1D0();
}
