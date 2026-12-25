// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1442C0DA0 Object_1442C0DA0;
typedef struct Object_1442C10A0 Object_1442C10A0;
typedef struct Object_1442C1250 Object_1442C1250;
typedef struct Object_1442C14B0 Object_1442C14B0;
typedef struct Object_1442C15B0 Object_1442C15B0;
typedef struct Object_1442C0E40 Object_1442C0E40;
struct Object_1442C0E40
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    int n368;                           // 0x368
    char _unk0x36C[0x54];
    int n3C0;                           // 0x3C0
    char _unk0x3C4[0x24];
    void* p3E8;                         // 0x3E8
    void* p3F0;                         // 0x3F0
    char _unk0x3F8[0x58];
    int n450;                           // 0x450
    char _unk0x454[0x412C];
    void* p4580;                        // 0x4580
    void* p4588;                        // 0x4588
    int n4590;                          // 0x4590
};

void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_00000001442C0DA0(Object_1442C0DA0*);   // 0x00000001442C0DA0
void sub_00000001442C10A0(Object_1442C10A0*);   // 0x00000001442C10A0
void sub_00000001442C1250(Object_1442C1250*, int, int);   // 0x00000001442C1250
int sub_00000001442C1470(int);   // 0x00000001442C1470
int sub_00000001442C1490(int);   // 0x00000001442C1490
int sub_00000001442C14B0(Object_1442C14B0*, int);   // 0x00000001442C14B0
void sub_00000001442C15B0(Object_1442C15B0*);   // 0x00000001442C15B0

// 0x00000001442C0E40
int sub_00000001442C0E40(Object_1442C0E40* pArg1, int nArg2, int nArg3)
{
    sub_00000001442C1250((Object_1442C1250*)pArg1, nArg2, nArg3);
    int nLocal1 = pArg1->n368 * sub_00000001442C1490(pArg1->n35C);
    if (pArg1->n3C0 < nLocal1 && (((void (*)(void*))pArg1->p3F0)(pArg1), ((int (*)(void*, int))pArg1->p3E8)(pArg1, nLocal1)))
    {
    }
    else
    {
        if (pArg1->n450 < pArg1->n35C * pArg1->n364 && (sub_00000001442C15B0((Object_1442C15B0*)pArg1), sub_00000001442C14B0((Object_1442C14B0*)pArg1, pArg1->n35C * pArg1->n364)))
        {
        }
        else
        {
            if (pArg1->n4590 < pArg1->n364)
            {
                sub_00000001442BA720(pArg1->p4588);
                pArg1->p4588 = sub_00000001442BA5D0((void*)(long long)((sub_00000001442C1470(pArg1->n364) << 1) * 3), (void*)1);
                if (pArg1->p4588 == 0)
                {
                    goto L_42C1006;
                }
                sub_00000001442BA720(pArg1->p4580);
                pArg1->p4580 = sub_00000001442BA5D0((void*)(long long)sub_00000001442C1470(pArg1->n364), (void*)1);
                if (pArg1->p4580 == 0)
                {
                    goto L_42C1006;
                }
                pArg1->n4590 = pArg1->n364;
            }
            if (sub_00000001442C0DA0((Object_1442C0DA0*)pArg1))
            {
            }
            else
            {
                return 0;
            }
        }
    }
L_42C1006:;
    sub_00000001442C1250((Object_1442C1250*)pArg1, 0, 0);
    sub_00000001442C10A0((Object_1442C10A0*)pArg1);
    return 1;
}
