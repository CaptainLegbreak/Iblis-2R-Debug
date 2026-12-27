// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_14350B0F0;
struct Object_143528990;
struct Object_1435289F0;
struct Object_14350AE90;
struct Object_14350AE90_1;
struct Object_14350AE90_2;
struct Object_14350AE90_3;
struct Object_14350AE90
{
    unsigned int n00;                   // 0x00
};
struct Object_14350AE90_1
{
    long long _unk0x00[2];
};
struct Object_14350AE90_2
{
    void* _unk0x00[2];
};
struct Object_14350AE90_3
{
    char _unk0x00[0x4];
    char a04[1];
};

struct Class_14350B430
{
    Class_14350B430();   // 0x000000014350B430
    void* _unk0x00[1];
};
namespace Signature {
int HasMagic(void*, unsigned int, unsigned int, Object_14350B0F0*);   // 0x000000014350B0F0
}
void sub_000000014350B160(void*, unsigned int, void*);   // 0x000000014350B160
void sub_000000014350B4A0(void*);   // 0x000000014350B4A0
void sub_0000000143528990(Object_143528990*, void*, int, void*, int);   // 0x0000000143528990
namespace Crypt { namespace RSA {
unsigned char Process(Object_1435289F0*, void*, int);   // 0x00000001435289F0
} }
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x000000014350AE90
int sub_000000014350AE90(Object_14350AE90_3* pArg1, Object_14350AE90* pArg2, void* pArg3, unsigned int nArg4, void* pArg5, int nArg6, void* pArg7, int nArg8)
{
    unsigned int nLocal3;
    if (!Signature::HasMagic(pArg1, pArg2->n00, nArg4, (Object_14350B0F0*)(&nLocal3)))
    {
        nLocal3 = pArg2->n00;
    }
    void* pLocal4 = _alloca((unsigned long long)nArg4);
    memset(pLocal4, 187, (unsigned long long)nArg4);
    ((unsigned char*)pLocal4)[nArg4 - 1] = 11;
    sub_000000014350B160(pArg1, nLocal3, pLocal4);
    void* pLocal5 = _alloca((unsigned long long)nArg4);
    memcpy(pLocal5, pLocal4, (unsigned long long)nArg4);
    Object_14350AE90_1 tLocal6;
    ((Class_14350B430*)(&tLocal6))->Class_14350B430::Class_14350B430();
    sub_0000000143528990((Object_143528990*)(&tLocal6), pArg3, nArg4, pArg5, nArg6);
    Crypt::RSA::Process((Object_1435289F0*)(&tLocal6), pLocal5, nArg4);
    void* pLocal7 = _alloca((unsigned long long)nArg4);
    memcpy(pLocal7, pLocal5, (unsigned long long)nArg4);
    Object_14350AE90_2 tLocal8;
    ((Class_14350B430*)(&tLocal8))->Class_14350B430::Class_14350B430();
    sub_0000000143528990((Object_143528990*)(&tLocal8), pArg3, nArg4, pArg7, nArg8);
    Crypt::RSA::Process((Object_1435289F0*)(&tLocal8), pLocal7, nArg4);
    if (memcmp(pLocal7, pLocal4, (unsigned long long)nArg4))
    {
        int nLocal1 = 0;
        sub_000000014350B4A0(&tLocal8);
        sub_000000014350B4A0(&tLocal6);
        return nLocal1;
    }
    *(int*)((char*)pArg1 + (unsigned long long)nLocal3) = 0x5349474E;
    memcpy(&pArg1->a04[nLocal3], pLocal5, (unsigned long long)nArg4);
    pArg2->n00 = nLocal3 + (nArg4 + 4ULL);
    int nLocal2 = 1;
    sub_000000014350B4A0(&tLocal8);
    sub_000000014350B4A0(&tLocal6);
    return nLocal2;
}
