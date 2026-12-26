// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1406639C0;
struct Object_1416DF4D0;
struct Object_1416D9200;
struct Object_1416D9200_1;
struct Object_1416D9200_2;
struct Object_1416D9200
{
    int n00;                            // 0x00
    char _unk0x04[0x41];
    unsigned char n45;                  // 0x45
};
struct Object_1416D9200_1
{
    char _unk0x00[0x818];
    unsigned char n818;                 // 0x818
    char _unk0x819[0xF];
};
struct Object_1416D9200_2
{
    void* _unk0x00[963];
};

int sub_00000001416D7940(int);   // 0x00000001416D7940
bool sub_00000001416D87F0(void*, void*, void*, float, void*, int);   // 0x00000001416D87F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001416DE720(void*);   // 0x00000001416DE720
void* sub_00000001416DE7B0(void*);   // 0x00000001416DE7B0
void sub_00000001416DF4D0(Object_1416DF4D0*);   // 0x00000001416DF4D0
Object_1406639C0* sub_00000001416DFC20(Object_1406639C0*, Object_1406639C0*);   // 0x00000001416DFC20

struct Joined_tLocal3_tLocal2
{
    Object_1416D9200_2 a;
    Object_1416D9200_1 b;
};

// 0x00000001416D9200
void sub_00000001416D9200(void* pArg1, Object_1416D9200* pArg2, void* pArg3, float fArg4, void* pArg5)
{
    unsigned char nLocal1 = (unsigned char)sub_00000001416D87F0(pArg1, pArg2, pArg3, fArg4, pArg5, sub_00000001416D7940(pArg2->n00));
    if (nLocal1 && pArg2->n45)
    {
    Joined_tLocal3_tLocal2 tJoined;
        __stosb((unsigned char*)(&tJoined.b.n818), 0, 8);
        sub_00000001416DE720(&tJoined.a);
        sub_00000001416DE7B0(&tJoined.b);
        sub_00000001416DFC20((Object_1406639C0*)pArg3, (Object_1406639C0*)(&tJoined.a));
        sub_00000001416DF4D0((Object_1416DF4D0*)(&tJoined.a));
        sub_00000001416D87F0(pArg1, pArg2, pArg3, fArg4, pArg5, sub_00000001416D7940(2));
    }
}
