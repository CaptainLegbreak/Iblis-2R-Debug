// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include <excpt.h>
#define GetExceptionCode _exception_code

struct Object_143706830;
struct Object_143706830_1;
struct Object_143706830_2;
struct Object_143706830_3;
struct Object_143706830_4;
struct Object_143706830_5;
struct Object_143706830_6;
struct Object_143706830_7;
struct Object_143706830
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char a08[8];
};
struct Object_143706830_2
{
    long long _unk0x00[1];
};
struct Object_143706830_1
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    unsigned short n14;                 // 0x14
    char _unk0x16[0x3A];
    unsigned int n50;                   // 0x50
    char _unk0x54[0x30];
    unsigned int n84;                   // 0x84
    Object_143706830_2 a88[1];
};
struct Object_143706830_3
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_143706830_4
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
};
struct Object_143706830_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1B];
};
struct Object_143706830_6
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143706830_7
{
    long long _unk0x00[2];
};

extern char g_0000000140000000[];   // 0x0000000140000000
extern int g_000000014000003C;   // 0x000000014000003C
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143706830
bool sub_0000000143706830(void* pArg1, int nArg2)
{
    if (nArg2 < 37)
    {
        return false;
    }
    ((unsigned char*)pArg1)[0] = 0;
    unsigned char nLocal1 = 0;
    Object_143706830 tLocal2;
    memset(&tLocal2, 0, 16);
    __try
    {
        void* pLocal3 = g_0000000140000000;
        if (*(unsigned short*)g_0000000140000000 != 0x5A4D)
        {
            __leave;
        }
        Object_143706830_1* pLocal4 = (Object_143706830_1*)(&((char*)pLocal3)[g_000000014000003C]);
        if (pLocal4->n00 != 0x4550)
        {
            __leave;
        }
        if ((unsigned long long)(unsigned int)pLocal4->n14 < 112)
        {
            __leave;
        }
        if (pLocal4->n84 <= 6)
        {
            __leave;
        }
        if ((unsigned long long)(unsigned int)pLocal4->n14 < 168)
        {
            __leave;
        }
        Object_143706830_3* pLocal5 = (Object_143706830_3*)(&pLocal4->a88[6]);
        if (!pLocal5->n00 || !pLocal5->n04 || pLocal5->n00 >= pLocal4->n50)
        {
            __leave;
        }
        void* pLocal6 = &((char*)pLocal3)[pLocal5->n00];
        unsigned int nLocal7 = (unsigned int)((unsigned long long)pLocal5->n04 / 28);
        Object_143706830_4* pLocal8 = (Object_143706830_4*)pLocal6;
        for (; pLocal8 < (void*)(&((Object_143706830_5*)pLocal6)[nLocal7].n00); pLocal8 = (Object_143706830_4*)(&pLocal8->n1C))
        {
            if (pLocal8->n0C == 2 && (unsigned long long)pLocal8->n10 >= 28 && pLocal8->n14)
            {
                Object_143706830_6* pLocal9 = (Object_143706830_6*)(&((char*)pLocal3)[pLocal8->n14]);
                if (pLocal9->n00 == 0x53445352)
                {
                    *(Object_143706830_7*)(&tLocal2) = *(Object_143706830_7*)(&pLocal9->n04);
                    nLocal1 = 1;
                    __leave;
                }
            }
        }
    }
    __except (GetExceptionCode() == 0xC0000005 ? 1 : 0)
    {
    }
    if (nLocal1)
    {
        SStrPrintf((char*)pArg1, (long long)nArg2, "%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X", tLocal2.n00, tLocal2.n04, tLocal2.n06, tLocal2.a08[0], (unsigned char)tLocal2.a08[1], (unsigned char)tLocal2.a08[2], tLocal2.a08[3], tLocal2.a08[4], (unsigned char)tLocal2.a08[5], (unsigned char)tLocal2.a08[6], tLocal2.a08[7]);
        return true;
    }
    else
    {
        return false;
    }
}
