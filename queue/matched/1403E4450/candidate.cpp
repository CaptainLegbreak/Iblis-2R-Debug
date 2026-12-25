// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403E4450;
struct Object_1403E4450
{
    void* _unk0x00[2];
};

void* sub_00000001403D4610(double*, double);   // 0x00000001403D4610
void sub_00000001403DC390(double, void*, void*, void*);   // 0x00000001403DC390
bool sub_00000001403DCD10(void*);   // 0x00000001403DCD10
char* sub_00000001403DDFA0(char*, int, int, int);   // 0x00000001403DDFA0
bool sub_00000001403DFCA0(void*);   // 0x00000001403DFCA0

// 0x00000001403E4450
void* sub_00000001403E4450(double dArg1, unsigned char* pArg2, int maxDecimalPlaces)
{
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\dtoa.h"
    D2_ASSERT(maxDecimalPlaces >= 1);
    Object_1403E4450 tLocal1;
    sub_00000001403D4610((double*)(&tLocal1), dArg1);
    if (sub_00000001403DCD10(&tLocal1))
    {
        if (sub_00000001403DFCA0(&tLocal1))
        {
            *pArg2 = 45;
            ++pArg2;
        }
        pArg2[0] = 48;
        pArg2[1] = 46;
        pArg2[2] = 48;
        return &pArg2[3];
    }
    else
    {
        if (0.0 > dArg1)
        {
            *pArg2 = 45;
            ++pArg2;
            dArg1 = -dArg1;
        }
        int nLocal2;
        int nLocal3;
        sub_00000001403DC390(dArg1, pArg2, &nLocal2, &nLocal3);
        return sub_00000001403DDFA0((char*)pArg2, nLocal2, nLocal3, maxDecimalPlaces);
    }
}
