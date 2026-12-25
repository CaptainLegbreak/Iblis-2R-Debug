// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <string.h>

typedef struct Object_143233CD0 Object_143233CD0;
typedef struct Object_143233CD0_1 Object_143233CD0_1;
typedef struct Object_143233CD0_2 Object_143233CD0_2;
typedef struct Object_143233CD0_3 Object_143233CD0_3;
typedef struct Object_143233CD0_4 Object_143233CD0_4;
struct Object_143233CD0_4
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
    char _unk0xA0[0x308];
    Object_143233CD0_2* p3A8;               // 0x3A8
};
struct Object_143233CD0_3
{
    unsigned short n00;                     // 0x00
};
struct Object_143233CD0_2
{
    char _unk0x00[0x5E0];
    unsigned char n5E0;                     // 0x5E0
    char _unk0x5E1[0xB57];
    Object_143233CD0_3* p1138;              // 0x1138
};
struct Object_143233CD0_1
{
    char c00;                               // 0x00
    char _unk0x01[0x6];
    unsigned char n07;                      // 0x07
};
struct Object_143233CD0
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

extern char g_0000000149AAEB84[];   // 0x0000000149AAEB84
extern char g_0000000149AAEBD0[];   // 0x0000000149AAEBD0
void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
void* sub_000000014322DF90(void*, unsigned int);   // 0x000000014322DF90

// 0x0000000143233CD0
int sub_0000000143233CD0(Object_143233CD0_4* pArg1, Object_143233CD0_3* pArg2)
{
    Object_143233CD0* pLocal1;
    void* pLocal2;
    char* pLocal3;
    void* pLocal4;
    Object_143233CD0_1* pLocal5;
    int nLocal6;
    char* pLocal7;
    Object_143233CD0_3* pLocal8;
    Object_143233CD0_2* pLocal9 = pArg1->p3A8;
    nLocal6 = 0;
    if (pLocal9 && !pLocal9->p1138)
    {
        pLocal1 = (Object_143233CD0*)(&pLocal9->n5E0);
        pLocal8 = 0;
        pLocal2 = pArg1->p98;
        pLocal8 = (Object_143233CD0_3*)sub_00000001431FCDB0(pLocal2, 2, &nLocal6);
        if (nLocal6 != 0)
            goto Label23;
        pLocal8->n00 = 0;
        pLocal4 = sub_000000014322DF90(pLocal9, pLocal1->n80);
        if (pLocal4)
        {
            pLocal5 = (Object_143233CD0_1*)strstr((const char*)pLocal4, g_0000000149AAEBD0);
            if (pLocal5)
            {
                pLocal3 = (char*)strstr((const char*)(&pLocal5->n07), g_0000000149AAEB84);
                if (pLocal3)
                {
                    pLocal7 = (char*)(&pLocal5->n07);
                    for (; pLocal7 != pLocal3; ++pLocal7)
                    {
                        if (*pLocal7 >= 48 && *pLocal7 <= 57)
                        {
                            if (pLocal8->n00 >= 0x1998)
                            {
                                pLocal8->n00 = 0;
                                break;
                            }
                            pLocal8->n00 = (unsigned short)(pLocal8->n00 * 10);
                            pLocal8->n00 += (unsigned short)(*pLocal7 - 48);
                        }
                        else if (*pLocal7 != 32 && *pLocal7 != 10 && *pLocal7 != 13)
                        {
                            pLocal8->n00 = 0;
                            break;
                        }
                    }
                }
            }
        }
        pLocal9->p1138 = pLocal8;
    }
    if (pLocal9)
        *pArg2 = *pLocal9->p1138;
Label23:
    return nLocal6;
}
