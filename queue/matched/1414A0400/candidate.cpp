// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414A0400;
struct Object_1414A0400_1;
struct Object_1414A0400_2;
struct Object_1414A0400_3;
struct Object_1414A0400
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[3];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[3];
};
struct Object_1414A0400_1
{
    long long _unk0x00[3];
};
struct Object_1414A0400_2
{
    long long _unk0x00[5];
};
struct Object_1414A0400_3
{
    __m128 n00;                         // 0x00
};

extern char g_0000000145F58DF8[];   // 0x0000000145F58DF8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014128D860(void*, int);   // 0x000000014128D860
void sub_00000001414ABF30(void*, void*);   // 0x00000001414ABF30
void sub_00000001414BE290(void*, void*, void*, void*);   // 0x00000001414BE290
void sub_00000001414C3B70(void*);   // 0x00000001414C3B70
void sub_00000001414DB610(void**, void*);   // 0x00000001414DB610
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

namespace D2PhysicsManager {
// 0x00000001414A0400
unsigned char GetClosestPositionOnEntity(void* pArg1, int nArg2, void* pArg3, Object_1414A0400_3* pArg4)
{
    Object_1414A0400 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145F58DF8, 1);
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal4 = sub_000000014128D860(pLocal3, nArg2);
    if (pLocal4)
    {
        float fLocal5 = 3.402823466e+38f;
        __m128 nLocal6;
        sub_00000001414BE290(&tLocal1.n10, pArg3, &fLocal5, &nLocal6);
        void* pLocal7 = pLocal4;
        *(Object_1414A0400_1*)(&tLocal1.n30) = *(Object_1414A0400_1*)(&tLocal1.n10);
        Object_1414A0400_2 tLocal8;
        sub_00000001414ABF30(&tLocal8, &tLocal1.n30);
        sub_00000001414DB610((void**)pLocal7, &tLocal8);
        sub_00000001414C3B70(&tLocal8);
        if (fLocal5 != 3.402823466e+38f)
        {
            pArg4->n00 = nLocal6;
            nLocal2 = 1;
        }
    }
    unsigned char nLocal9 = nLocal2;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal9;
}
}
