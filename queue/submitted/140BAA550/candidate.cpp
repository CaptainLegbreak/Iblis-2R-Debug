// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct D2ClientStrc;
struct Object_140B99210;
struct Object_140C78580;
struct UNIT;
struct Object_140BAA550;
struct Object_140BAA550
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x3C];
    unsigned char a47[265];
};

extern char g_0000000145D0501A[];   // 0x0000000145D0501A
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
void sub_0000000140B99210(Object_140B99210*, void(*)(void*,void*), void*, bool(*)(void*));   // 0x0000000140B99210
void sub_0000000140BB9DC0(void*, void*);   // 0x0000000140BB9DC0
void sub_0000000140C78580(void*, Object_140C78580*);   // 0x0000000140C78580
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0

// 0x0000000140BAA550
void sub_0000000140BAA550(void* pArg1, void* pArg2, void* pArg3, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg3);
    Object_140BAA550 tLocal2;
    bcVSNPrintf(tLocal2.a47, (void*)256, pArg3, pLocal1);
    pLocal1 = 0;
    tLocal2.a47[255] = 0;
    tLocal2.n00 = 38;
    tLocal2.n04 = 0;
    tLocal2.n03 = 2;
    tLocal2.n01 = 2;
    tLocal2.n08 = 0;
    tLocal2.n02 = 0;
    SStrCopySafe(&tLocal2.n0A, g_0000000145D0501A, (void*)61);
    if (pArg2)
    {
        sub_0000000140C78580(UnitGetClient((UNIT*)pArg2), (Object_140C78580*)(&tLocal2));
        return;
    }
    sub_0000000140B99210((Object_140B99210*)pArg1, (void(*)(void*,void*))sub_0000000140BB9DC0, &tLocal2, 0);
}
