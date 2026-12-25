// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_142E88180;
struct Object_142E881B0;
struct Object_14402E1E0;
struct Object_14402E1E0_1;
struct Object_142FBCBF0;
struct Object_142FBCBF0_1;
struct Object_142FBCBF0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142FBCBF0_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};

void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_0000000142E88180(Object_142E88180*, int);   // 0x0000000142E88180
void* sub_0000000142E881B0(Object_142E881B0*, int);   // 0x0000000142E881B0
unsigned char sub_000000014402E1E0(Object_14402E1E0*, Object_14402E1E0_1*);   // 0x000000014402E1E0

// 0x0000000142FBCBF0
void* sub_0000000142FBCBF0(Object_142FBCBF0* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n10;
    __m128 nLocal2 = ((Object_142FBCBF0_1*)sub_00000001406E8540((D2Record141374A40Strc*)pArg4))->n30;
    if (sub_000000014402E1E0((Object_14402E1E0*)pLocal1, (Object_14402E1E0_1*)(&nLocal2)))
    {
        sub_0000000142E881B0((Object_142E881B0*)pArg3, 8);
        return sub_0000000142E88180((Object_142E88180*)pArg3, 32);
    }
    sub_0000000142E881B0((Object_142E881B0*)pArg3, 32);
    return sub_0000000142E88180((Object_142E88180*)pArg3, 8);
}
