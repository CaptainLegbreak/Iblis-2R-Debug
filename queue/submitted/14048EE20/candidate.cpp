// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_140A3EBC0;

extern void* g_0000000149955C28;   // 0x0000000149955C28
extern int g_0000000149D59EA0;   // 0x0000000149D59EA0
extern int g_0000000149D59EBC;   // 0x0000000149D59EBC
extern unsigned char g_0000000149D59ED8[];   // 0x0000000149D59ED8
extern int g_0000000149D59EE0[];   // 0x0000000149D59EE0
extern int g_0000000149D5A2E0[];   // 0x0000000149D5A2E0
extern int g_0000000149D5A6E0[];   // 0x0000000149D5A6E0
extern unsigned char g_0000000149D5AAE0[];   // 0x0000000149D5AAE0
extern int g_0000000149D5ABE0;   // 0x0000000149D5ABE0
void sub_000000014048ED10(int, int);   // 0x000000014048ED10
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
int sub_0000000140A3EBA0(int);   // 0x0000000140A3EBA0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10
int sub_0000000143701630();   // 0x0000000143701630

// 0x000000014048EE20
void sub_000000014048EE20()
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"sDrawStarField");
    if (!g_0000000149D59EBC)
    {
        sub_0000000140A3EBC0((Object_140A3EBC0*)g_0000000149955C28);
        sub_0000000140A3EC10((D2SeedStrc*)g_0000000149955C28, sub_0000000140A3EBA0(g_0000000149D59EA0));
        int nLocal2 = 0;
        for (; nLocal2 < 8; ++nLocal2)
        {
            int nLocal3 = nLocal2 * 128 / 7 + 128;
            int nLocal4 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)g_0000000149955C28, 64, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp"), 501)) + nLocal3 - 32;
            if (nLocal4 > 255)
            {
                nLocal4 = 255;
            }
            int nLocal5 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)g_0000000149955C28, 64, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp"), 504)) + nLocal3 - 32;
            if (nLocal5 > 255)
            {
                nLocal5 = 255;
            }
            int nLocal6 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)g_0000000149955C28, 64, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp"), 507)) + nLocal3 - 32;
            if (nLocal6 > 255)
            {
                nLocal6 = 255;
            }
            ((unsigned char*)g_0000000149D59ED8)[nLocal2] = sub_00000001416D3C10(*(unsigned char*)((char*)&nLocal4 + 0), *(unsigned char*)((char*)&nLocal5 + 0), *(unsigned char*)((char*)&nLocal6 + 0));
        }
        nLocal2 = 0;
        for (; nLocal2 < 256; ++nLocal2)
        {
            sub_000000014048ED10(nLocal2, 0);
        }
        g_0000000149D59EBC = 1;
    }
    int nLocal7 = 0;
    for (; nLocal7 < 256; ++nLocal7)
    {
        unsigned char nLocal8 = 0;
        sub_0000000141002B60(((int*)g_0000000149D59EE0)[nLocal7], ((int*)g_0000000149D5A2E0)[nLocal7], ((int*)g_0000000149D59EE0)[nLocal7] + 1, ((int*)g_0000000149D5A2E0)[nLocal7] + 1, ((unsigned char*)g_0000000149D5AAE0)[nLocal7], 5, 0);
    }
    int nLocal9 = sub_0000000143701630();
    if ((unsigned int)(nLocal9 - g_0000000149D5ABE0) > 40)
    {
        int nLocal10 = 0;
        for (; nLocal10 < 256; ++nLocal10)
        {
            ((int*)g_0000000149D59EE0)[nLocal10] += ((int*)g_0000000149D5A6E0)[nLocal10];
            if (((int*)g_0000000149D59EE0)[nLocal10] < 0)
            {
                sub_000000014048ED10(nLocal10, 1);
            }
        }
        g_0000000149D5ABE0 = nLocal9;
    }
    sub_0000000140490D60(&nLocal1);
}
