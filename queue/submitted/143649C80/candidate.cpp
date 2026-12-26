// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_1436182D0;
struct Object_1436182D0_1;
struct Object_143618500;
struct Object_14364B150_3;
struct Object_143649C80;
struct Object_143649C80_1;
struct Object_143649C80_2;
struct Object_143649C80_3;
struct Object_143649C80_4;
struct Object_143649C80_5;
struct Object_143649C80
{
    unsigned long long n00;             // 0x00
};
struct Object_143649C80_4
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x8];
};
struct Object_143649C80_1
{
    Object_143649C80_4 a00[256];
    char _unk0x1000[0x8];
    unsigned char n1008;                // 0x1008
    char _unk0x1009[0x7];
    void* p1010;                        // 0x1010
    char _unk0x1018[0x8];
};
struct Object_143649C80_2
{
    Object_143649C80_3* p00;            // 0x00
};
struct Object_143649C80_3
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_143649C80_5
{
    void* p00;                          // 0x00
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140352640(void**, void**);   // 0x0000000140352640
int sub_00000001436182D0(Object_1436182D0*, Object_1436182D0_1*, int, unsigned char);   // 0x00000001436182D0
int sub_0000000143618500(Object_143618500*, void*, void*);   // 0x0000000143618500
bool sub_000000014364B150(void*, void*, Object_14364B150_3*, int);   // 0x000000014364B150
void sub_000000014364DBF0(void*);   // 0x000000014364DBF0

struct Fld_4 { char pad[4]; char f; };

// 0x0000000143649C80
bool sub_0000000143649C80(Object_143649C80_2* pArg1, unsigned long long nArg2, Object_143649C80* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (!pArg3->n00)
    {
        return false;
    }
    do
    {
        Object_143649C80_1 tLocal1;
        *(int*)((char*)&tLocal1 + 0) = 0;
        __stosb((unsigned char*)((void*)&((Fld_4*)&tLocal1)->f), 0, 4096);
        VectorConstructorIterator((long long)((void*)&((Fld_4*)&tLocal1)->f), 16, 256, (void(*)(void*))sub_000000014364DBF0);
        __stosb((unsigned char*)(&tLocal1.n1008), 0, 16);
        tLocal1.p1010 = pArg1;
        void* pLocal2 = &pArg1->p00->n58;
        int nLocal3 = sub_0000000143618500((Object_143618500*)pLocal2, (void*)sub_000000014364B150, &tLocal1);
        if (nLocal3)
        {
            return true;
        }
        unsigned int nLocal4 = 0;
        for (; nLocal4 < 256; ++nLocal4)
        {
            if (!tLocal1.a00[nLocal4].n04)
            {
                continue;
            }
            void* pLocal5 = &pArg1->p00->n58;
            nLocal3 = sub_00000001436182D0((Object_1436182D0*)pLocal5, (Object_1436182D0_1*)((char*)&tLocal1 + 8 + (unsigned long long)nLocal4 * 16), 1, 0);
            if (!nLocal3)
            {
                void* pLocal6 = (void*)(unsigned long long)tLocal1.a00[nLocal4].n04;
                pArg3->n00 -= (unsigned long long)(((Object_143649C80_5*)sub_0000000140352640(&pLocal6, (void**)pArg3))->p00);
                if ((void*)((char*)pArg4 + pArg3->n00) <= (void*)nArg2)
                {
                    return false;
                }
            }
        }
        if (!*(int*)((char*)&tLocal1 + 0) || !pArg3->n00 || nLocal3)
        {
            return false;
        }
    } while (!((bool (*)(void*))pArg5)(pArg6));
    return true;
}
