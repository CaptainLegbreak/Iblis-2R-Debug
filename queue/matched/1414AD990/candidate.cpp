// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14106FAB0_1;
struct Object_1413D5780;
struct Object_1413D5780_1;
struct Object_1417BFF30;
struct Object_1414AD990;
struct Object_1414AD990_1;
struct Object_1414AD990_2;
struct Object_1414AD990_3;
struct Object_1414AD990_4;
struct Object_1414AD990_5;
struct Object_1414AD990_6;
struct Object_1414AD990_5;
struct Object_1414AD990
{
    void* p00;                          // 0x00
};
struct Object_1414AD990_1
{
    __m128 n00;                         // 0x00
};
struct Object_1414AD990_2
{
    void* _unk0x00[2];
};
struct Object_1414AD990_3
{
    __m128 n00;                         // 0x00
};
struct Object_1414AD990_4
{
    void* _unk0x00[2];
};
struct Object_1414AD990_5
{
    long long _unk0x00[8];
};
struct Object_1414AD990_6
{
    void* _unk0x00[8];
};

int sub_000000014066A710(void*);   // 0x000000014066A710
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void* sub_00000001413D5780(void*, Object_1413D5780_1*, Object_1413D5780*);   // 0x00000001413D5780
void* sub_00000001414DADB0(void*, void*);   // 0x00000001414DADB0
void* sub_00000001414DAE20(void*, void*);   // 0x00000001414DAE20
void sub_00000001417BFF30(Object_1417BFF30*, void*, int, int);   // 0x00000001417BFF30

// 0x00000001414AD990
void sub_00000001414AD990(Object_1414AD990* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = sub_000000014066A710((void*)"");
    void* pLocal2 = pArg1->p00;
    sub_00000001417BFF30((Object_1417BFF30*)pArg3, pLocal2, nArg2, nLocal1);
    void* pLocal3 = pArg4;
    Object_1414AD990_2 tLocal5;
    __m128 nLocal4 = ((Object_1414AD990_1*)sub_00000001414DAE20(pLocal3, &tLocal5))->n00;
    void* pLocal6 = pArg4;
    Object_1414AD990_4 tLocal8;
    __m128 nLocal7 = ((Object_1414AD990_3*)sub_00000001414DADB0(pLocal6, &tLocal8))->n00;
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = nLocal7;
    Object_1414AD990_5 tLocal12;
    Object_1414AD990_6 tLocal11;
    tLocal12 = *(Object_1414AD990_5*)sub_00000001413D5780(&tLocal11, (Object_1413D5780_1*)(&nLocal10), (Object_1413D5780*)(&nLocal9));
    sub_000000014106FAB0((Object_14106FAB0_1*)pArg3, &tLocal12);
}
