// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct D2PoolLock D2PoolLock;
typedef struct Object_1435507E0 Object_1435507E0;
typedef struct Object_1435507E0_1 Object_1435507E0_1;
typedef struct Object_14354F7B0 Object_14354F7B0;
typedef struct Object_14354F7B0_1 Object_14354F7B0_1;
struct Object_14354F7B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x9F];
    unsigned char nD0;                  // 0xD0
};
struct Object_14354F7B0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern __declspec(thread) unsigned char g_000000014BD2D38A;   // 0x000000014BD2D38A
void* sub_000000014354FD10(void*);   // 0x000000014354FD10
void sub_00000001435507E0(Object_1435507E0_1*, Object_1435507E0*);   // 0x00000001435507E0
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730
void sub_00000001437968A0(void*);   // 0x00000001437968A0

// 0x000000014354F7B0
void sub_000000014354F7B0(Object_14354F7B0* pArg1, void* pArg2, void* pArg3)
{
    Object_14354F7B0_1* pLocal1 = (Object_14354F7B0_1*)sub_000000014354FD10(&pArg1->n30);
    pLocal1->p00 = pArg2;
    pLocal1->p08 = pArg3;
    if (g_000000014BD2D38A)
    {
        sub_00000001435507E0((Object_1435507E0_1*)(&pArg1->nD0), (Object_1435507E0*)pLocal1);
        return;
    }
    sub_000000014378F6B0((D2PoolLock*)(&pArg1->n10));
    sub_00000001435507E0((Object_1435507E0_1*)(&pArg1->nD0), (Object_1435507E0*)pLocal1);
    sub_000000014378F730((D2PoolLock*)(&pArg1->n10));
    sub_00000001437968A0(&pArg1->n08);
}
