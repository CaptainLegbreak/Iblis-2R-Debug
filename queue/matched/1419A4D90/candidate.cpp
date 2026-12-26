// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1419A0E20;
struct Object_1419A1D10;
struct Object_1419A3C30;
struct Object_1419A4D90;
struct Object_1419A4D90_1;
struct Object_1419A4D90_2;
struct Object_1419A4D90_3;
struct Object_1419A4D90
{
    unsigned char n00;                  // 0x00
};
struct Object_1419A4D90_1
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    int n30;                            // 0x30
    char _unk0x34[0x4];
};
struct Object_1419A4D90_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1419A4D90_3
{
    void* p00;                          // 0x00
};

extern char g_000000014AF733C8[];   // 0x000000014AF733C8
// iblis: differs only its bytes are used here
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void sub_00000001419A0B50(void*, void*);   // 0x00000001419A0B50
bool sub_00000001419A0E20(Object_1419A0E20*, void*);   // 0x00000001419A0E20
bool sub_00000001419A1D10(Object_1419A1D10*, unsigned char);   // 0x00000001419A1D10
void* sub_00000001419A2E30(void*, void*);   // 0x00000001419A2E30
void* sub_00000001419A3C30(Object_1419A3C30*);   // 0x00000001419A3C30
void sub_00000001419A42C0(void*);   // 0x00000001419A42C0
void sub_00000001419A81F0(void*);   // 0x00000001419A81F0
void sub_000000014378FC30(void*);   // 0x000000014378FC30

// 0x00000001419A4D90
unsigned char sub_00000001419A4D90(Object_1419A4D90_2* pArg1, unsigned char nArg2)
{
    void* pLocal2;
    Object_1419A4D90 tLocal1;
    while ((__stosb((unsigned char*)(&tLocal1), 0, 1), pLocal2 = pArg1, sub_00000001419A1D10((Object_1419A1D10*)pLocal2, tLocal1.n00)))
    {
        void* pLocal3 = sub_00000001403622E0((void*)1);
        sub_000000014378FC30(pLocal3);
    }
    sub_00000001419A81F0(g_000000014AF733C8);
    Object_1419A4D90_1 tLocal4;
    sub_00000001419A3C30((Object_1419A3C30*)(&tLocal4));
    tLocal4.n00 = 2;
    tLocal4.n30 = 4;
    sub_00000001419A0B50(&tLocal4.n10, &pArg1->n00);
    void* pLocal5 = sub_0000000140477BC0(&tLocal4.n10);
    void* pLocal7;
    void* pLocal6 = ((Object_1419A4D90_3*)sub_00000001419A2E30(&pLocal7, &tLocal4))->p00;
    unsigned char nLocal8 = (unsigned char)sub_00000001419A0E20((Object_1419A0E20*)pLocal5, pLocal6);
    sub_00000001419A42C0(&tLocal4);
    return (unsigned char)nLocal8;
}
