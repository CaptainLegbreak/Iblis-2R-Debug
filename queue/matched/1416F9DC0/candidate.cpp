// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1416F9790;
struct Object_1416F9F90;
struct Object_1416F9DC0;
struct Object_1416F9DC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x2F];
    void* pC0;                          // 0xC0
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x47];
    unsigned char n130;                 // 0x130
};

void* sub_00000001416F9440(void*);   // 0x00000001416F9440
void* sub_00000001416F9790(Object_1416F9790*);   // 0x00000001416F9790
void sub_00000001416F9AA0(void*);   // 0x00000001416F9AA0
void* sub_00000001416F9CB0(void*, void*);   // 0x00000001416F9CB0
void* sub_00000001416F9F90(Object_1416F9F90*, void*);   // 0x00000001416F9F90
void* sub_00000001416F9FF0(void*);   // 0x00000001416F9FF0
struct Zero_1416F9DC0_0 { char a00[136]; };
struct Class_1416F9DC0
{
    Class_1416F9DC0();
    Zero_1416F9DC0_0 m0;
};

// 0x00000001416F9DC0
Class_1416F9DC0::Class_1416F9DC0()
    : m0()
{
    sub_00000001416F9790((Object_1416F9790*)(&((Object_1416F9DC0*)this)->n00));
    void* pLocal1 = &((Object_1416F9DC0*)this)->n88;
    sub_00000001416F9CB0(pLocal1, &((Object_1416F9DC0*)this)->n00);
    void* pLocal2 = &((Object_1416F9DC0*)this)->n90;
    sub_00000001416F9F90((Object_1416F9F90*)pLocal2, &((Object_1416F9DC0*)this)->n00);
    ((Object_1416F9DC0*)this)->pC0 = 0;
    sub_00000001416F9FF0(&((Object_1416F9DC0*)this)->nC8);
    sub_00000001416F9AA0(&((Object_1416F9DC0*)this)->nD0);
    sub_00000001416F9440(&((Object_1416F9DC0*)this)->nE8);
    ((Object_1416F9DC0*)this)->n130 = 1;
}
