// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_14369BB50 Object_14369BB50;
typedef struct Object_14369BB50_1 Object_14369BB50_1;
struct Object_14369BB50
{
    void* p00;                          // 0x00
};
struct Object_14369BB50_1
{
    char n00;                           // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149ADE084[];   // 0x0000000149ADE084
void sub_000000014369B9A0(void*, void*);   // 0x000000014369B9A0
void* sub_00000001436BCF00(void*, void*);   // 0x00000001436BCF00
void* sub_00000001436BD420(void*, int, void*);   // 0x00000001436BD420
int fclose(void*);

// 0x000000014369BB50
int sub_000000014369BB50(Object_14369BB50* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->p00);
    pArg1->p00 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg2);
    if (pArg1->p00 == 0)
    {
        return 27;
    }
    void* pLocal3 = sub_00000001436BCF00(pArg2, g_0000000149ADE084);
    if (pLocal3)
    {
        pLocal2 = ((void* (*)(int))((void*)(*(long long*)g_0000000149ADA070)))(0xFFF);
        if (pLocal2 == 0)
        {
            goto L_369BC77;
        }
        while (sub_00000001436BD420(pLocal2, 0xFFF, pLocal3))
        {
            unsigned long long nLocal4 = (unsigned long long)pLocal2;
            while (((Object_14369BB50_1*)nLocal4)->n00 && ((unsigned char)((Object_14369BB50_1*)nLocal4)->n00 == 32 || (unsigned char)((Object_14369BB50_1*)nLocal4)->n00 == 9))
            {
                ++nLocal4;
            }
            if (((Object_14369BB50_1*)nLocal4)->n00 == 35)
            {
                continue;
            }
            sub_000000014369B9A0(pArg1, (void*)nLocal4);
        }
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
        fclose(pLocal3);
    }
    return nLocal1;
L_369BC77:;
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->p00);
        pArg1->p00 = 0;
    } while (false);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
    fclose(pLocal3);
    return 27;
}
