// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1412CE030;
struct Object_1413D1B20;
struct Object_141490140;
struct Object_14148B3E0;
struct Object_14148B3E0_1;
struct Object_14148B3E0_2;
struct Object_14148B3E0_3;
struct Object_14148B3E0
{
    void* _unk0x00[3];
};
struct Object_14148B3E0_1
{
    void* _unk0x00[36];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    unsigned char n128;                 // 0x128
    unsigned char _unk0x129;
    unsigned short _unk0x12A;
    int _unk0x12C;
    void* _unk0x130[35];
    unsigned char n248;                 // 0x248
    unsigned char _unk0x249;
    unsigned short _unk0x24A;
    int _unk0x24C;
    unsigned char n250;                 // 0x250
    unsigned char _unk0x251;
    unsigned short _unk0x252;
    int _unk0x254;
    void* _unk0x258[35];
    unsigned char n370;                 // 0x370
};
struct Object_14148B3E0_2
{
    long long _unk0x00[100];
};
struct Object_14148B3E0_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000140F672F0(void*);   // 0x0000000140F672F0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CE030(Object_1412CE030*);   // 0x00000001412CE030
void* sub_00000001413D1B20(Object_1413D1B20*);   // 0x00000001413D1B20
void sub_000000014148F9E0(void*);   // 0x000000014148F9E0
void* sub_0000000141490140(Object_141490140*);   // 0x0000000141490140
void* sub_0000000141493990(void*, void*);   // 0x0000000141493990

// one object in the frame
struct Group_14148B3E0_1
{
    Object_14148B3E0 tLocal1;
    Object_14148B3E0_1 tLocal2;
};

// 0x000000014148B3E0
void* sub_000000014148B3E0(Object_14148B3E0_3* pArg1, int nArg2)
{
    Group_14148B3E0_1 tGroup1;

    sub_0000000140F672F0(&tGroup1.tLocal1);
    __stosb((unsigned char*)(&tGroup1.tLocal2), 0, 288);
    sub_0000000141490140((Object_141490140*)(&tGroup1.tLocal2));
    tGroup1.tLocal2.n120 = 0;
    __stosb((unsigned char*)(&tGroup1.tLocal2.n128), 0, 288);
    sub_0000000141490140((Object_141490140*)(&tGroup1.tLocal2.n128));
    tGroup1.tLocal2.n248 = 0;
    __stosb((unsigned char*)(&tGroup1.tLocal2.n250), 0, 288);
    sub_0000000141490140((Object_141490140*)(&tGroup1.tLocal2.n250));
    tGroup1.tLocal2.n370 = 0;
    Object_14148B3E0_2 tLocal3;
    sub_000000014148F9E0(&tLocal3);
    void* pLocal4 = &pArg1->n48;
    sub_0000000141493990(pLocal4, &tGroup1.tLocal1);
    sub_00000001412CE030((Object_1412CE030*)(&tGroup1.tLocal1));
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D1B20((Object_1413D1B20*)(&pArg1->n48));
}
