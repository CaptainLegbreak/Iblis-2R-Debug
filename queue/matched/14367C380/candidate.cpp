// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef int QsortCompare(const void*, const void*);
typedef struct CookieInfo_140B09400 CookieInfo_140B09400;
typedef struct Object_14367BEA0 Object_14367BEA0;
typedef struct Object_14367BEA0_1 Object_14367BEA0_1;
typedef struct Object_14367C190 Object_14367C190;
typedef struct Object_14367C380 Object_14367C380;
typedef struct Object_14367C380_1 Object_14367C380_1;
typedef struct Object_14367C380_2 Object_14367C380_2;
typedef struct Object_14367C380_3 Object_14367C380_3;
struct Object_14367C380
{
    long long _unk0x00[2];
};
struct Object_14367C380_1
{
    char _unk0x00[0x808];
    int n808;                           // 0x808
};
struct Object_14367C380_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
};
struct Object_14367C380_3
{
    long long a00[1];
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA090[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here
extern char g_0000000149ADC96C[];   // 0x0000000149ADC96C
extern char g_0000000149ADC984[];   // 0x0000000149ADC984
extern char g_0000000149ADC9A4[];   // 0x0000000149ADC9A4
extern char g_0000000149ADC9A8[];   // 0x0000000149ADC9A8
extern char g_0000000149ADC9E0[];   // 0x0000000149ADC9E0
extern char g_0000000149ADCA68[];   // 0x0000000149ADCA68
void sub_000000014367BAE0(CookieInfo_140B09400*);   // 0x000000014367BAE0
int sub_000000014367BEA0(Object_14367BEA0*, Object_14367BEA0_1*);   // 0x000000014367BEA0
void* sub_000000014367C190(Object_14367C190*);   // 0x000000014367C190
int sub_000000014369C6A0(void*, void*, ...);   // 0x000000014369C6A0
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950
void* sub_00000001436BCF00(void*, void*);   // 0x00000001436BCF00
int sub_00000001436BE6E0(void*, unsigned long long, unsigned long long);   // 0x00000001436BE6E0
int sub_00000001436BEAB0(void*, void*);   // 0x00000001436BEAB0
int strcmp(const char*, const char*);
int fclose(void*);
void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);
void* __acrt_iob_func(unsigned int);
int fputs(const char*, void*);
void sub_0000000143B1F510(void*);   // 0x0000000143B1F510

// 0x000000014367C380
int sub_000000014367C380(void* pArg1, Object_14367C380_1* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    unsigned char nLocal2 = 0;
    void* pLocal3 = 0;
    unsigned char nLocal4 = 0;
    if (pArg2 == 0)
    {
        return 0;
    }
    sub_000000014367BAE0((CookieInfo_140B09400*)pArg2);
    if (strcmp((const char*)g_0000000149ADC96C, (const char*)pArg3) == 0)
    {
        pLocal1 = __acrt_iob_func(1);
        nLocal2 = 1;
    }
    else
    {
        Object_14367C380 tLocal5;
        if (sub_00000001436BE6E0(pArg1, (unsigned long long)(&tLocal5), 9))
        {
            return 2;
        }
        pLocal3 = sub_000000014369C950(g_0000000149ADC9A8, pArg3, &tLocal5);
        if (pLocal3 == 0)
        {
            return 1;
        }
        pLocal1 = sub_00000001436BCF00(pLocal3, g_0000000149ADC984);
        if (pLocal1 == 0)
        {
            goto L_367C64B;
        }
    }
    fputs((const char*)g_0000000149ADC9E0, pLocal1);
    if (pArg2->n808)
    {
        unsigned long long nLocal6 = 0;
        Object_14367C380_3* pLocal7 = (Object_14367C380_3*)((void* (*)(int, void*))((void*)(*(long long*)g_0000000149ADA090)))(1, (void*)((long long)pArg2->n808 << 3));
        if (pLocal7 == 0)
        {
            goto L_367C64B;
        }
        unsigned int nLocal8 = 0;
        for (; nLocal8 < 256; ++nLocal8)
        {
            Object_14367C380_2* pLocal9 = (Object_14367C380_2*)((long long*)pArg2)[nLocal8];
            for (; pLocal9; pLocal9 = (Object_14367C380_2*)pLocal9->p00)
            {
                if (pLocal9->p28 == 0)
                {
                    continue;
                }
                pLocal7->a00[nLocal6] = (long long)pLocal9;
                ++nLocal6;
            }
        }
        qsort(pLocal7, nLocal6, 8, (QsortCompare*)sub_000000014367BEA0);
        nLocal8 = 0;
        for (; (unsigned long long)nLocal8 < nLocal6; ++nLocal8)
        {
            void* pLocal10 = sub_000000014367C190((Object_14367C190*)((long long*)pLocal7)[nLocal8]);
            if (pLocal10 == 0)
            {
                sub_000000014369C6A0(pLocal1, g_0000000149ADCA68);
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal7);
                goto L_367C64B;
            }
            sub_000000014369C6A0(pLocal1, g_0000000149ADC9A4, pLocal10);
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal10);
        }
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal7);
    }
    if (nLocal2 == 0 && (fclose(pLocal1), pLocal1 = 0, sub_00000001436BEAB0(pLocal3, pArg3)))
    {
        sub_0000000143B1F510(pLocal3);
    }
    else
    {
        goto L_367C650;
    }
L_367C64B:;
    nLocal4 = 1;
L_367C650:;
    if (pLocal1 && nLocal2 == 0)
    {
        fclose(pLocal1);
    }
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal3);
    return nLocal4 != 0;
}
