// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Buffers_140B090F0 Buffers_140B090F0;
typedef struct Object_14367BF00 Object_14367BF00;
typedef struct Object_14367BF00_1 Object_14367BF00_1;
struct Object_14367BF00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
    unsigned char n52;                  // 0x52
    unsigned char n53;                  // 0x53
    int n54;                            // 0x54
};
struct Object_14367BF00_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
    unsigned char n52;                  // 0x52
    unsigned char n53;                  // 0x53
    int n54;                            // 0x54
};

extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149ADA090[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here
void sub_000000014367B450(Buffers_140B090F0*);   // 0x000000014367B450

// 0x000000014367BF00
void* sub_000000014367BF00(Object_14367BF00* pArg1)
{
    Object_14367BF00_1* pLocal1 = (Object_14367BF00_1*)((void* (*)(int, int))((void*)(*(long long*)g_0000000149ADA090)))(96, 1);
    if (pLocal1)
    {
        do
        {
            if (pArg1->p38)
            {
                pLocal1->p38 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg1->p38);
                if (pLocal1->p38 == 0)
                {
                    goto L_367C16C;
                }
            }
        } while (false);
        do
        {
            if (pArg1->p28)
            {
                pLocal1->p28 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg1->p28);
                if (pLocal1->p28 == 0)
                {
                    goto L_367C16C;
                }
            }
        } while (false);
        do
        {
            if (pArg1->p18)
            {
                pLocal1->p18 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg1->p18);
                if (pLocal1->p18 == 0)
                {
                    goto L_367C16C;
                }
            }
        } while (false);
        do
        {
            if (pArg1->p20)
            {
                pLocal1->p20 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg1->p20);
                if (pLocal1->p20 == 0)
                {
                    goto L_367C16C;
                }
            }
        } while (false);
        do
        {
            if (pArg1->p08)
            {
                pLocal1->p08 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg1->p08);
                if (pLocal1->p08 == 0)
                {
                    goto L_367C16C;
                }
            }
        } while (false);
        do
        {
            if (pArg1->p10)
            {
                pLocal1->p10 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg1->p10);
                if (pLocal1->p10 == 0)
                {
                    goto L_367C16C;
                }
            }
        } while (false);
        do
        {
            if (pArg1->p48)
            {
                pLocal1->p48 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg1->p48);
                if (pLocal1->p48 == 0)
                {
                    goto L_367C16C;
                }
            }
        } while (false);
        do
        {
            if (pArg1->p40)
            {
                pLocal1->p40 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg1->p40);
                if (pLocal1->p40 == 0)
                {
                    goto L_367C16C;
                }
            }
        } while (false);
        pLocal1->p30 = pArg1->p30;
        pLocal1->n50 = pArg1->n50;
        pLocal1->n51 = pArg1->n51;
        pLocal1->n52 = pArg1->n52;
        pLocal1->n53 = pArg1->n53;
        pLocal1->n54 = pArg1->n54;
    }
    return pLocal1;
L_367C16C:;
    sub_000000014367B450((Buffers_140B090F0*)pLocal1);
    return 0;
}
