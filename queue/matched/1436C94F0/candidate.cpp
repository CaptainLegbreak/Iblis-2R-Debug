// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_143685EB0 Object_143685EB0;
typedef struct Object_143697AF0_1 Object_143697AF0_1;
typedef struct Object_1436CA160 Object_1436CA160;
typedef struct Object_1436CA390_1 Object_1436CA390_1;
typedef struct Object_1436CB0D0 Object_1436CB0D0;
typedef struct Object_1436CB0D0_2 Object_1436CB0D0_2;
typedef struct Object_1436C94F0 Object_1436C94F0;
typedef struct Object_1436C94F0_1 Object_1436C94F0_1;
typedef struct Object_1436C94F0_2 Object_1436C94F0_2;
typedef struct Object_1436C94F0_3 Object_1436C94F0_3;
typedef struct Object_1436C94F0_4 Object_1436C94F0_4;
typedef struct Object_1436C94F0_5 Object_1436C94F0_5;
typedef struct Object_1436C94F0_6 Object_1436C94F0_6;
struct Object_1436C94F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436C94F0_1
{
    char _unk0x00[0x3E8];
    Object_1436C94F0_3* p3E8;           // 0x3E8
    char _unk0x3F0[0x2E0];
    unsigned char n6D0;                 // 0x6D0
};
struct Object_1436C94F0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    int n28;                            // 0x28
    unsigned short n2C;                 // 0x2C
    char _unk0x2E[0x22];
    unsigned long long n50;             // 0x50
};
struct Object_1436C94F0_3
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};
#pragma pack(push, 1)
struct Object_1436C94F0_4
{
    char _unk0x00[0x9];
    int n09;                            // 0x09
    char _unk0x0D[0x13];
    unsigned short n20;                 // 0x20
};
#pragma pack(pop)
struct Object_1436C94F0_5
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x11];
    unsigned char n49;                  // 0x49
};
struct Object_1436C94F0_6
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143685EB0(void*, Object_143685EB0*, int, unsigned char*);   // 0x0000000143685EB0
void sub_0000000143697AF0(Object_143697AF0_1*, int);   // 0x0000000143697AF0
void sub_00000001436CA160(Object_1436CA160*, int);   // 0x00000001436CA160
void sub_00000001436CA390(Object_1436CA390_1*);   // 0x00000001436CA390
int sub_00000001436CA700(void*);   // 0x00000001436CA700
int sub_00000001436CA740(void*);   // 0x00000001436CA740
int sub_00000001436CB0D0(Object_1436CB0D0*, Object_1436CB0D0_2*);   // 0x00000001436CB0D0
void* memcpy(void*, const void*, unsigned long long);

// 0x00000001436C94F0
int sub_00000001436C94F0(Object_1436C94F0* pArg1, Object_1436C94F0_6* pArg2)
{
    Object_1436C94F0_1* pLocal2 = (Object_1436C94F0_1*)pArg1->p18;
    Object_1436C94F0_2* pLocal3 = (Object_1436C94F0_2*)(&pLocal2->n6D0);
    void* pLocal4 = 0;
    int nLocal1;
    if (pLocal3->n00 == 1)
    {
        if (pLocal2->p3E8->n84 & 1)
        {
            unsigned char nLocal5 = 0;
            nLocal1 = sub_0000000143685EB0(pArg1, (Object_143685EB0*)pLocal2, 0, &nLocal5);
            if (nLocal1 && nLocal1 != 81)
            {
                return nLocal1;
            }
            if (nLocal5 == 0)
            {
                return 0;
            }
        }
        nLocal1 = sub_00000001436CA700(pArg1);
        if (nLocal1)
        {
            sub_0000000143697AF0((Object_143697AF0_1*)pLocal2, 1);
            return nLocal1;
        }
        sub_00000001436CA160((Object_1436CA160*)pArg1, 2);
    }
    nLocal1 = sub_00000001436CB0D0((Object_1436CB0D0*)pArg1, (Object_1436CB0D0_2*)(&pLocal4));
    if (nLocal1 && nLocal1 != 81)
    {
        sub_0000000143697AF0((Object_143697AF0_1*)pLocal2, 1);
        return nLocal1;
    }
    if (pLocal4 == 0)
    {
        return 0;
    }
    Object_1436C94F0_4* pLocal6 = (Object_1436C94F0_4*)pLocal4;
    switch (pLocal3->n00)
    {
    case 2:
    {
        if (pLocal3->n50 < 81 || pLocal6->n09)
        {
            sub_0000000143697AF0((Object_143697AF0_1*)pLocal2, 1);
            return 7;
        }
        Object_1436C94F0_5* pLocal7 = (Object_1436C94F0_5*)pLocal4;
        memcpy(&pLocal3->n20, &pLocal7->n49, 8);
        pLocal3->n28 = pLocal7->n34;
        nLocal1 = sub_00000001436CA740(pArg1);
        if (nLocal1)
        {
            sub_0000000143697AF0((Object_143697AF0_1*)pLocal2, 1);
            return nLocal1;
        }
        sub_00000001436CA160((Object_1436CA160*)pArg1, 3);
        goto L_36C9742;
    }
    case 3:
        if (pLocal6->n09)
        {
            sub_0000000143697AF0((Object_143697AF0_1*)pLocal2, 1);
            return 67;
        }
        pLocal3->n2C = pLocal6->n20;
        sub_00000001436CA160((Object_1436CA160*)pArg1, 4);
        pArg2->n00 = 1;
        goto L_36C9742;
    default:
        sub_00000001436CA390((Object_1436CA390_1*)pLocal2);
        return 0;
L_36C9742:;
        sub_00000001436CA390((Object_1436CA390_1*)pLocal2);
        return 0;
    }
}
