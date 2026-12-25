// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_14046D230_2;
struct Object_1417B1AB0;
struct Object_1417B1AB0_1;
struct Object_1417B1AB0;
struct Object_1417B1AB0_3;
struct Object_1417B1AB0_4;
struct Object_1417B1AB0_5;
struct Object_1417B1AB0
{
    long long _unk0x00[26];
};
struct Object_1417B1AB0_1
{
    char _unk0x00[0xA8];
    int nA8;                            // 0xA8
};
struct Object_1417B1AB0_3
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1417B1AB0_4
{
    int _unk0x00[3];
};
struct Object_1417B1AB0_5
{
    void* _unk0x00[2];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001417B1AB0
void* sub_00000001417B1AB0(Object_1417B1AB0_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_1417B1AB0 tLocal2;
    tLocal2 = *(Object_1417B1AB0*)sub_00000001410EEA60(pLocal1, pArg1->nA8);
    __m128 nLocal3 = ((Object_1417B1AB0_3*)sub_00000001406E8540((D2Record141374A40Strc*)(&tLocal2)))->n30;
    Object_1417B1AB0_5 tLocal4;
    *(Object_1417B1AB0_4*)pArg2 = *(Object_1417B1AB0_4*)sub_000000014046D230((Object_14046D230_2*)(&tLocal4), &nLocal3);
    return pArg2;
}
