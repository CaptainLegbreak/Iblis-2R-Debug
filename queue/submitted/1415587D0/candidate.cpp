// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_141499710;
struct Object_1415587D0;
struct Object_1415587D0
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};

void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_000000014105E810(void*, int);   // 0x000000014105E810
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
unsigned char sub_0000000141499710(Object_141499710*, unsigned int, float*);   // 0x0000000141499710
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_00000001414A0710(void*, void*, float, float);   // 0x00000001414A0710
// iblis: differs the object is seen here through a placeholder type of this unit
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001415587D0
void sub_00000001415587D0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal2 = sub_000000014105E810(pLocal1, nArg2);
    if (pLocal2)
    {
        void* pLocal3 = sub_00000001406E6670(pArg1);
        float fLocal4;
        if (sub_0000000141499710((Object_141499710*)pLocal3, 0, &fLocal4))
        {
            void* pLocal5 = sub_00000001406E6670(pArg1);
            float fLocal6;
            if (sub_0000000141499710((Object_141499710*)pLocal5, 1, &fLocal6))
            {
                void* pLocal7 = sub_000000014149D1E0();
                float fLocal8 = fLocal6;
                float fLocal9 = fLocal4;
                __m128 nLocal10 = ((Object_1415587D0*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal2))->n30;
                __m128 nLocal11 = nLocal10;
                sub_00000001414A0710(pLocal7, &nLocal11, fLocal9, fLocal8);
            }
        }
    }
    sub_0000000141066AE0(pArg1);
}
