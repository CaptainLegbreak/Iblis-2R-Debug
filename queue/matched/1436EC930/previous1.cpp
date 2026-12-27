// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14372A000;
struct Object_14372A000_3;
struct Object_14372A000_4;
struct Object_14372A000_5;
struct Object_1436EC930;
struct Object_1436EC930_1;
struct Object_1436EC930
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    int _unk0x10;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
};
struct Object_1436EC930_1
{
    long long _unk0x00[3];
};

bool sub_00000001436F9280(void*, void*);   // 0x00000001436F9280
void* sub_00000001436FCA30(void*);   // 0x00000001436FCA30
void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50
bool sub_000000014372A000(Object_14372A000*, Object_14372A000_3*, Object_14372A000_4*, Object_14372A000_5*);   // 0x000000014372A000

struct Ret_1436EC930
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Owner_1436EC930
{
    Ret_1436EC930 sub_00000001436EC930();
};
struct Dc_1436EC930
{
    Dc_1436EC930(void*);   // 0x00000001436F28F0
    ~Dc_1436EC930();   // 0x00000001436FC410
    void* p;
};
// 0x00000001436EC930
Ret_1436EC930 Owner_1436EC930::sub_00000001436EC930()
{
    Dc_1436EC930 pLocal1(sub_00000001436FEB50(this));
    if (sub_00000001436F9280(&pLocal1, 0))
    {
        return {};
    }
    Ret_1436EC930 tLocal2 = { this };
    sub_000000014372A000((Object_14372A000*)sub_00000001436FCA30(&pLocal1), (Object_14372A000_3*)(&tLocal2.n08), (Object_14372A000_4*)(&tLocal2.n0C), (Object_14372A000_5*)(&tLocal2.n14));
    return tLocal2;
}
