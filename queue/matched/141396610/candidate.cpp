// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Buffer;
struct Object_140A04590;
struct Object_14102DA40_2;
struct Object_141065160;
struct Object_1411526A0;
struct Object_141396610;
struct Object_141396610_1;
struct Object_141396610_2;
struct Object_141065160
{
    Object_141065160(void*);   // 0x0000000141065160
    Object_141065160(const Object_141065160&);
    void* _unk0x00[39];
};
struct Object_141396610
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xE3];
    unsigned char nFC;                  // 0xFC
    char _unk0xFD[0x3];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x2F];
};
struct Object_141396610_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x88];
};
struct Object_141396610_2
{
    void* p00;                          // 0x00
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct Callback_140A053D0
{
    ~Callback_140A053D0();   // 0x0000000140A053D0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140A04590(Object_140A04590*);   // 0x0000000140A04590
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void* sub_000000014102CF90();   // 0x000000014102CF90
void* sub_000000014102DA40(Object_14102DA40_2*, void*, void*);   // 0x000000014102DA40
void sub_00000001411526A0(void*, Object_1411526A0*, int);   // 0x00000001411526A0
void* sub_00000001411B0170(void*, Object_141065160, int, int);   // 0x00000001411B0170
// iblis: differs an object is passed by value

// 0x0000000141396610
void* sub_0000000141396610(Object_141396610_2* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_141396610_1 tLocal2 = {};
    Object_141396610 tLocal1;
    sub_0000000140A04590((Object_140A04590*)(&tLocal1));
    __stosb((unsigned char*)(&tLocal1.n18), 0, 228);
    tLocal1.nFC = 0;
    __stosb((unsigned char*)(&tLocal1.n100), 0, 48);
    tLocal2.n00 = nArg3;
    tLocal2.n04 = nArg4;
    void* pLocal3 = sub_000000014102CF90();
    char aLocal4[192];
    sub_000000014102DA40((Object_14102DA40_2*)pLocal3, aLocal4, &tLocal2);
    char aLocal5[304];
    sub_0000000140B45650(aLocal5, aLocal4);
    void* pLocal6 = pArg1->p00;
    sub_00000001411526A0(pLocal6, (Object_1411526A0*)aLocal5, nArg3);
    sub_00000001411B0170(pArg2, Object_141065160(aLocal5), 1, nArg3);
    ((Object_141321170_1404270D0*)aLocal5)->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    FreeBuffer(*(Buffer*)aLocal4);
    ((Callback_140A053D0*)(&tLocal2))->Callback_140A053D0::~Callback_140A053D0();
    return pArg2;
}
