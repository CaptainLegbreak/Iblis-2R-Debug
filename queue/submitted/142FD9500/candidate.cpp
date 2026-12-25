// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_142CE08E0_1;
struct Object_142FDD8A0;
struct Object_142FDDCC0;
struct Object_142FDDCC0_1;
struct Object_142FD9500;
struct Object_142FD9500_1;
struct Object_142FD9500_2;
struct Object_142FD9500_1;
struct Object_142FD9500_4;
struct Object_142FD9500_5;
struct Object_142FD9500_1;
struct Object_142FD9500_1;
struct Object_142FD9500_1;
struct Object_142FD9500_9;
struct Object_142FD9500
{
    __m128 n00;                         // 0x00
};
struct Object_142FD9500_1
{
    long long _unk0x00[2];
};
struct Object_142FD9500_2
{
    void* _unk0x00[2];
};
struct Object_142FD9500_4
{
    char _unk0x00[0x19];
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x16];
    unsigned char n30;                  // 0x30
};
struct Object_142FD9500_5
{
    void* _unk0x00[2];
};
struct Object_142FD9500_9
{
    long long _unk0x00[4];
};

void* sub_0000000142CE08E0(Object_142CE08E0_1*, void*);   // 0x0000000142CE08E0
bool sub_0000000142FDD5D0(void*, void*, void*);   // 0x0000000142FDD5D0
void* sub_0000000142FDD8A0(Object_142FDD8A0*, void*);   // 0x0000000142FDD8A0
void* sub_0000000142FDDCC0(Object_142FDDCC0*, void*, int, Object_142FD9500_1);   // 0x0000000142FDDCC0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142FDDD90(void*);   // 0x0000000142FDDD90
bool sub_0000000143165FC0();   // 0x0000000143165FC0

// 0x0000000142FD9500
bool sub_0000000142FD9500(Object_142FD9500_4* pArg1, void* pArg2, Object_142FD9500* pArg3)
{
    __m128 nLocal1 = pArg3->n00;
    Object_142FD9500_1 tLocal3;
    Object_142FD9500_2 tLocal2;
    tLocal3 = *(Object_142FD9500_1*)sub_0000000142CE08E0((Object_142CE08E0_1*)(&tLocal2), &nLocal1);
    if (!sub_0000000142FDD5D0(pArg1, pArg2, &tLocal3))
    {
        if (!pArg1->n19 && !sub_0000000143165FC0())
        {
            __m128 nLocal4 = pArg3->n00;
            Object_142FD9500_1 tLocal6;
            Object_142FD9500_5 tLocal5;
            tLocal6 = *(Object_142FD9500_1*)sub_0000000142CE08E0((Object_142CE08E0_1*)(&tLocal5), &nLocal4);
            Object_142FD9500_1 tLocal7;
            tLocal7 = tLocal6;
            void* pLocal8 = &pArg1->n30;
            Object_142FD9500_9 tLocal10;
            sub_0000000142FDD8A0((Object_142FDD8A0*)pLocal8, sub_0000000142FDDCC0((Object_142FDDCC0*)(&tLocal10), pArg2, 4, tLocal7));
            sub_0000000142FDDD90(&tLocal10);
        }
        return false;
    }
    return true;
}
