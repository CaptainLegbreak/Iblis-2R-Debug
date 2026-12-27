// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_1414DAC50;
struct Registry_1407B78F0;
struct Object_142A4F5C0;
struct Object_142A4F5C0
{
    unsigned char n00;                  // 0x00
};

extern __m128 g_00000001478F1CA0;   // 0x00000001478F1CA0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* GetTransform(void*, int);   // 0x000000014105E810
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141235330(void*, int);   // 0x0000000141235330
void sub_0000000141238640(Registry_1407B78F0*, unsigned int);   // 0x0000000141238640
bool sub_00000001414DABD0(void**);   // 0x00000001414DABD0
bool sub_00000001414DAC50(Object_1414DAC50*);   // 0x00000001414DAC50
void sub_00000001414DB120(void*, void*, void*);   // 0x00000001414DB120
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001414E8830(void*);   // 0x00000001414E8830
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001414EAED0(void*, void*, int);   // 0x00000001414EAED0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142A928C0(void*, int);   // 0x0000000142A928C0
__m128 bcQuatA_FromMtx(void*);   // 0x0000000143799A90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142A4F5C0
bool sub_0000000142A4F5C0(void* pArg1, int nArg2, void* pArg3)
{
    bool nLocal1 = !sub_00000001414E8830(pArg3);
    if (nLocal1)
    {
        return false;
    }
    Object_142A4F5C0* pLocal2 = (Object_142A4F5C0*)sub_0000000141235330(pArg1, nArg2);
    sub_00000001414EAED0(pArg3, pLocal2, nArg2);
    sub_0000000142A928C0(pArg1, nArg2);
    void* pLocal3 = GetTransform(pArg1, nArg2);
    if (pLocal3)
    {
        __m128 nLocal4 = g_00000001478F1CA0;
        void* pLocal5 = sub_00000001406E8540((D2Record141374A40Strc*)pLocal3);
        __m128 nLocal6 = nLocal4;
        __m128 nLocal7 = sub_0000000141123AD0(pLocal5, &nLocal6);
        void* pLocal8 = pLocal2;
        __m128 nLocal9 = bcQuatA_FromMtx(sub_00000001406E8540((D2Record141374A40Strc*)pLocal3));
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = nLocal7;
        sub_00000001414DB120(pLocal8, &nLocal11, &nLocal10);
        if (sub_00000001414DABD0((void**)(&pLocal2->n00)) || sub_00000001414DAC50((Object_1414DAC50*)(&pLocal2->n00)))
        {
            sub_0000000141238640((Registry_1407B78F0*)pArg1, nArg2);
        }
    }
    return true;
}
