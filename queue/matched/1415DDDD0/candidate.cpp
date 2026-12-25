// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14069E520;
struct Object_1408CD260;
struct Object_1415B00B0;
struct Object_1415B12B0_1;
struct Type_1415DDDD0;
struct Type_1415DDDD0_1;
struct Type_1415DDDD0_2;
struct Type_1415DDDD0
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x217];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x1F];
    void* p2C0;                         // 0x2C0
    unsigned char n2C8;                 // 0x2C8
    char _unk0x2C9[0x22F];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0x17F];
    int n678;                           // 0x678
    unsigned char n67C;                 // 0x67C
};
struct Type_1415DDDD0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x14];
    unsigned char n44;                  // 0x44
};
struct Type_1415DDDD0_2
{
    int n00;                            // 0x00
};

extern char g_0000000145FA66D8[];   // 0x0000000145FA66D8
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140512880();   // 0x0000000140512880
int sub_00000001405131B0(void*, int, int);   // 0x00000001405131B0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* Control_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001408CC820
void sub_00000001408CD260(Object_1408CD260*, unsigned char);   // 0x00000001408CD260
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void* sub_00000001415B12B0(Object_1415B12B0_1*);   // 0x00000001415B12B0
void sub_00000001415E26F0(void*);   // 0x00000001415E26F0
void sub_00000001415E29E0(void*);   // 0x00000001415E29E0
namespace Record_140601250
{
void Record_140601250(void*);   // 0x00000001415E2C20
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_00000001415E3110(void*, void*);   // 0x00000001415E3110

// 0x00000001415DDDD0
void* Object_1415E3830(Type_1415DDDD0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA66D8;
    sub_00000001415E26F0(&pArg1->n88);
    sub_00000001415E29E0(&pArg1->n2A0);
    pArg1->p2C0 = 0;
    void* pLocal1 = &pArg1->n2C8;
    Control_14064A530((Object_1415B00B0*)pLocal1, (void*)"Text", pArg1);
    __stosb((unsigned char*)(&pArg1->n4F8), 0, 384);
    VectorConstructorIterator((long long)(&pArg1->n4F8), 48, 8, (void(*)(void*))Record_140601250::Record_140601250);
    pArg1->n678 = 0;
    pArg1->n67C = 0;
    pArg1->p2C0 = sub_00000001415B12B0((Object_1415B12B0_1*)pArg1);
    ((Type_1415DDDD0_1*)sub_000000014069E520((Object_14069E520*)(&pArg1->n2C8)))->n28 = 1;
    ((Type_1415DDDD0_1*)sub_000000014069E520((Object_14069E520*)(&pArg1->n2C8)))->n2C = 1;
    ((Type_1415DDDD0_1*)sub_000000014069E520((Object_14069E520*)(&pArg1->n2C8)))->n44 = 1;
    void* pLocal2 = &pArg1->n2C8;
    sub_00000001408CD260((Object_1408CD260*)pLocal2, 1);
    void* pLocal3 = sub_0000000140512880();
    int nLocal4 = sub_0000000140367E00();
    int nLocal5 = 0;
    for (; nLocal5 < 24; ++nLocal5)
    {
        int nLocal6 = sub_00000001405131B0(pLocal3, nLocal4, nLocal5);
        void* pLocal7 = &pArg1->n2A0;
        ((Type_1415DDDD0_2*)sub_00000001415E3110(pLocal7, &nLocal6))->n00 = nLocal5;
    }
    return pArg1;
}
