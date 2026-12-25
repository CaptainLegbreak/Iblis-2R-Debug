// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DA3510;
struct Object_142DA3510_1;
struct Object_142DA3510_1
{
    long long _unk0x00[1];
};
struct Object_142DA3510
{
    char _unk0x00[0x70];
    Object_142DA3510_1 a70[3];
    char _unk0x88[0x4];
    int n8C;                            // 0x8C
};

extern unsigned char g_000000014B021BD7;   // 0x000000014B021BD7
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0
void* sub_0000000142DE97F0(void*);   // 0x0000000142DE97F0

// 0x0000000142DA3510
void* sub_0000000142DA3510(Object_142DA3510* pArg1)
{
    do
    {
        do
        {
            if (!g_000000014B021BD7 && true)
            {
                switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", (void*)"PopcornManager::PrevFrameData", 0x40E, (void*)"false", (void*)"false", (void*)"Control point shouldn't be reached."))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021BD7 = 1;
                }
            }
        } while (false);
    } while (false);
    int nLocal1 = 3;
    return sub_0000000142DE97F0(&pArg1->a70[(unsigned int)(pArg1->n8C + nLocal1 - 1) % (unsigned int)nLocal1]);
}
