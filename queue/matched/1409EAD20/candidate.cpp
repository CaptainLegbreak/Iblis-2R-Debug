// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1409EACE0 Object_1409EACE0;
typedef struct Object_1409EAD20 Object_1409EAD20;
struct Object_1409EAD20
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern void* g_0000000149E91310;   // 0x0000000149E91310
extern Object_1409EACE0 g_0000000149E91320[];   // 0x0000000149E91320
unsigned long long sub_0000000143794D30(void);   // 0x0000000143794D30
void* sub_0000000143794D50(void);   // 0x0000000143794D50

// 0x00000001409EAD20
void sub_00000001409EAD20()
{
    if (g_0000000149E91310 == 0)
    {
        g_0000000149E91310 = sub_0000000143794D50();
    }
    void* pLocal1 = (void*)sub_0000000143794D30();
    int nLocal2 = 0;
    for (; nLocal2 < 18; ++nLocal2)
    {
        if ((char*)pLocal1 - (char*)((Object_1409EAD20*)g_0000000149E91320)[nLocal2].p00 > g_0000000149E91310)
        {
            ((Object_1409EAD20*)g_0000000149E91320)[nLocal2].n08 = ((Object_1409EAD20*)g_0000000149E91320)[nLocal2].n0C;
            ((Object_1409EAD20*)g_0000000149E91320)[nLocal2].n0C = 0;
            ((Object_1409EAD20*)g_0000000149E91320)[nLocal2].p00 = pLocal1;
        }
    }
}
