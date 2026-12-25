// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403D42B0;
struct Object_1403D42B0_1;
struct Object_1403D42B0_2;
struct Object_1403D42B0
{
    char _unk0x00[0xD10];
};

void* sub_00000001403D42B0(Object_1403D42B0*, Object_1403D42B0_2*, Object_1403D42B0_1*);   // 0x00000001403D42B0
void* sub_00000001403D4610(double*, double);   // 0x00000001403D4610
int sub_00000001403D9EE0(double, void*, int);   // 0x00000001403D9EE0
double sub_00000001403DD520(void*);   // 0x00000001403DD520
void* sub_00000001403DFCF0(long long*);   // 0x00000001403DFCF0
double sub_00000001403E1440(double*);   // 0x00000001403E1440

// 0x00000001403E0130
void sub_00000001403E0130(double dArg1, Object_1403D42B0_2* pArg2, int dLen, int nArg4)
{
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    D2_ASSERT(dLen >= 0);
    Object_1403D42B0 tLocal1;
    sub_00000001403D42B0(&tLocal1, pArg2, (Object_1403D42B0_1*)(unsigned long long)(unsigned int)dLen);
    void* pLocal2;
    sub_00000001403D4610((double*)(&pLocal2), dArg1);
    int nLocal3 = sub_00000001403D9EE0(sub_00000001403E1440((double*)(&pLocal2)), &tLocal1, nArg4);
    if (nLocal3 < 0)
    {
        sub_00000001403E1440((double*)(&pLocal2));
        return;
    }
    else
    {
        if (nLocal3 == 0)
        {
            if ((long long)sub_00000001403DFCF0((long long*)(&pLocal2)) & 1)
            {
                sub_00000001403DD520(&pLocal2);
                return;
            }
            else
            {
                sub_00000001403E1440((double*)(&pLocal2));
                return;
            }
            return;
        }
        sub_00000001403DD520(&pLocal2);
    }
}
