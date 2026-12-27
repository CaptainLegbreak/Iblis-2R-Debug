// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_1415529A0;
struct Object_141552370;
struct Object_141552370_1;
struct Object_141552370_2;
struct Object_141552370
{
    void* _unk0x00[2];
};
struct Object_141552370_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x2C];
    void* p48;                          // 0x48
    char _unk0x50[0x20];
    int n70;                            // 0x70
    char _unk0x74[0xC];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
};
struct Object_141552370_2
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};

extern __m128 g_0000000145F6C130;   // 0x0000000145F6C130
extern char g_0000000145F6CEB8[];   // 0x0000000145F6CEB8
extern int g_000000014AADF2B4;   // 0x000000014AADF2B4
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_0000000141018330(void*, int);   // 0x0000000141018330
bool sub_0000000141549390(void*, int);   // 0x0000000141549390
bool sub_0000000141549440(void*, int);   // 0x0000000141549440
bool sub_00000001415529A0(Object_1415529A0*);   // 0x00000001415529A0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
__m128 bcQuatA_FromMtx(void*);   // 0x0000000143799A90
// iblis: differs the types here are placeholders, and the code is the same

namespace D2PhysicsPartialRagdollSkeleton {
// 0x0000000141552370
void PreStep(Object_141552370_1* pArg1)
{
    Object_141552370 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145F6CEB8, 1);
    if (pArg1->p48)
    {
        void* pLocal2 = sub_00000001416F73F0(EntitySystem::GetInstance());
        if (sub_0000000141549440(pLocal2, pArg1->n70) || sub_0000000141549390(pLocal2, pArg1->n70))
        {
            if (sub_00000001415529A0((Object_1415529A0*)pArg1))
            {
                int nLocal3 = 16;
                int nLocal4 = g_000000014AADF2B4 % 16;
                ++g_000000014AADF2B4;
                pArg1->n18 = nLocal4;
            }
            else
            {
                --pArg1->n18;
            }
        }
        else
        {
            if (pArg1->n18 > 0)
            {
                pArg1->n18 = 0;
            }
        }
        void* pLocal5 = sub_0000000141018330(pLocal2, pArg1->n70);
        pArg1->n80 = ((Object_141552370_2*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal5))->n30;
        pArg1->n90 = bcQuatA_FromMtx(sub_00000001406E8540((D2Record141374A40Strc*)pLocal5));
        pArg1->nA0 = g_0000000145F6C130;
    }
    sub_000000014033AAB0(&tLocal1);
}
}
