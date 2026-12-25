// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1419EB130;
struct Object_1419EB160;
struct Object_1419EB4A0;
struct Object_1419EB4A0_1;
struct Object_1419EB4A0
{
    char _unk0x00[0x4024];
    unsigned char n4024;                // 0x4024
    char _unk0x4025[0x13];
    unsigned char n4038;                // 0x4038
};
struct Object_1419EB4A0_1
{
    void* p00;                          // 0x00
};

bool sub_00000001419EAE10(void*);   // 0x00000001419EAE10
void sub_00000001419EB130(Object_1419EB130*, int);   // 0x00000001419EB130
void sub_00000001419EB160(Object_1419EB160*, int);   // 0x00000001419EB160
void* sub_00000001419EE760(void*);   // 0x00000001419EE760
void sub_00000001419F30D0(void*, void*);   // 0x00000001419F30D0
void* sub_0000000143795150(void*, void*);   // 0x0000000143795150
void* operator new(unsigned long long);   // 0x00000001437D54F0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001419EB4A0
void sub_00000001419EB4A0(Object_1419EB4A0* pArg1, int nArg2, void* pArg3)
{
    if (sub_00000001419EAE10(&pArg1->n4024))
    {
        void* pLocal1 = operator new(24);
        void* pLocal2;
        if (pLocal1)
        {
            __stosb((unsigned char*)pLocal1, 0, 24);
            pLocal2 = sub_00000001419EE760(pLocal1);
        }
        else
        {
            pLocal2 = 0;
        }
        Object_1419EB4A0_1* pLocal3 = (Object_1419EB4A0_1*)pLocal2;
        sub_00000001419EB130((Object_1419EB130*)pLocal3, nArg2);
        int nLocal4 = pArg3 ? (int)strlen((const char*)pArg3) : 0;
        sub_00000001419EB160((Object_1419EB160*)pLocal3, nLocal4);
        if (nLocal4 > 0)
        {
            void* pLocal5 = sub_0000000143795150(pLocal3->p00, (void*)(long long)nLocal4);
            pLocal3->p00 = pLocal5;
            memcpy(pLocal3->p00, pArg3, (long long)nLocal4);
        }
        void* pLocal6 = &pArg1->n4038;
        sub_00000001419F30D0(pLocal6, &pLocal3);
    }
}
