// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143638490;
struct Object_143638490_1;
struct Object_143638490_2;
struct Object_143638490
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned long long n10;             // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};
struct Object_143638490_1
{
    int n00;                            // 0x00
};
struct Object_143638490_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned int n18;                   // 0x18
};

void sub_000000014361DD20(void*, void*, int);   // 0x000000014361DD20
void sub_0000000143638840(void*);   // 0x0000000143638840
void* sub_0000000143638C10(void*, void*);   // 0x0000000143638C10
int sub_0000000143638FC0(void*);   // 0x0000000143638FC0
int sub_000000014365D1E0();   // 0x000000014365D1E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143638490
int sub_0000000143638490(Object_143638490* pArg1, Object_143638490_2* pArg2, int nArg3)
{
    if (pArg1->n00 == 2)
    {
        sub_0000000143638840(pArg1);
    }
    if (pArg1->n08 >= (unsigned int)sub_0000000143638FC0(&pArg1->n18))
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\pid_tracking.cpp", 71, "The maximum number of casc process has been bound to the current container.");
        return 11;
    }
    int nLocal1 = sub_000000014365D1E0();
    unsigned int nLocal2 = 0;
    for (; nLocal2 < (unsigned int)sub_0000000143638FC0(&pArg1->n18); ++nLocal2)
    {
        void* pLocal3 = &pArg1->n18;
        if (!((Object_143638490_1*)sub_0000000143638C10(pLocal3, (void*)(unsigned long long)nLocal2))->n00)
        {
            break;
        }
    }
    if (nLocal2 == sub_0000000143638FC0(&pArg1->n18))
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\pid_tracking.cpp", 86, "The maximum number of casc process has been bound to the current container.");
        return 11;
    }
    pArg1->n0C = nLocal2;
    _mm_mfence();
    pArg1->n00 = 2;
    _mm_mfence();
    ++pArg1->n08;
    _mm_mfence();
    void* pLocal4 = &pArg1->n18;
    ((Object_143638490_1*)sub_0000000143638C10(pLocal4, (void*)(unsigned long long)nLocal2))->n00 = nLocal1;
    void* pLocal5 = &pArg1->n20;
    ((Object_143638490_1*)sub_0000000143638C10(pLocal5, (void*)(unsigned long long)nLocal2))->n00 = nArg3;
    _mm_mfence();
    if (nArg3 != 2)
    {
        ++pArg1->n04;
    }
    ++pArg1->n10;
    pArg2->n18 = nLocal2;
    sub_000000014361DD20(&pArg2->n10, &pArg1->n10, 0);
    _mm_mfence();
    pArg1->n00 = 1;
    _mm_mfence();
    return 0;
}
