// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetCurrentProcessId();
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleExW(int, void*, void*);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_14373A060;
struct Object_14373A060_1;
struct Object_14373A060_2;
struct Object_14373A060_3;
struct Object_14373A060_4;
struct Object_14373A060_5;
struct Object_14373A060_6;
struct Object_14373A060_7;
struct Object_14373A060_8;
struct Object_14373A060_9;
struct Object_14373A060_10;
struct Object_14373A060
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    int _unk0x14;
    Object_14373A060_3* p18;            // 0x18
    Object_14373A060_5* p20;            // 0x20
    Object_14373A060_9* p28;            // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    int n50;                            // 0x50
    int _unk0x54;
    void* _unk0x58[2];
    void* p68;                          // 0x68
    unsigned int n70;                   // 0x70
    int _unk0x74;
    void* _unk0x78[65];
    unsigned char n280;                 // 0x280
    unsigned char _unk0x281;
    unsigned short _unk0x282;
    int _unk0x284;
    void* _unk0x288[65];
};
struct Object_14373A060_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x11B];
};
struct Object_14373A060_2
{
    char _unk0x00[0x118];
    int a118[1];
};
struct Object_14373A060_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x3A];
    int n3C;                            // 0x3C
};
struct Object_14373A060_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    unsigned short n14;                 // 0x14
    unsigned short n16;                 // 0x16
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x36];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    int n58;                            // 0x58
};
struct Object_14373A060_5
{
    char _unk0x00[0x14];
    unsigned short n14;                 // 0x14
};
struct Object_14373A060_6
{
    unsigned int n00;                   // 0x00
};
struct Object_14373A060_7
{
    long long _unk0x00[6];
};
struct Object_14373A060_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0xD8];
};
struct Object_14373A060_9
{
    char _unk0x00[0x14];
    unsigned short n14;                 // 0x14
};
struct Object_14373A060_10
{
    char _unk0x00[0x118];
    int a118[1];
};

void* sub_0000000140352640(void**, void**);   // 0x0000000140352640
int sub_000000014373A580(char*, int, int);   // 0x000000014373A580
void* sub_0000000143A45001(int, int);   // 0x0000000143A45001
int sub_0000000143A45043(void*, void*);   // 0x0000000143A45043
int sub_0000000143A45049(void*, void*);   // 0x0000000143A45049
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* wcstombs(void*, void*, void*);   // 0x0000000143B01000

// 0x000000014373A060
unsigned int sub_000000014373A060(void* pArg1, int nArg2, int nArg3)
{
    if (!nArg2)
    {
        return 0;
    }
    Object_14373A060 tLocal2;
    tLocal2.n08 = GetCurrentProcessId();
    void* pLocal3 = 0;
    __stosb((unsigned char*)(&tLocal2.n50), 0, 1080);
    pLocal3 = sub_0000000143A45001(8, tLocal2.n08);
    if (pLocal3 == (void*)-1)
    {
        return 0;
    }
    unsigned int nLocal1 = 0;
    tLocal2.n50 = 0x438;
    if (sub_0000000143A45043(pLocal3, &tLocal2.n50))
    {
        do
        {
            wcstombs(&((Object_14373A060_1*)pArg1)[nLocal1].n14, &tLocal2.n280, (void*)260);
            ((Object_14373A060_1*)pArg1)[nLocal1].p00 = tLocal2.p68;
            ((Object_14373A060_1*)pArg1)[nLocal1].p08 = (void*)(unsigned long long)tLocal2.n70;
            ((Object_14373A060_1*)pArg1)[nLocal1].n10 = 8;
            unsigned int nLocal4 = 0;
            for (; nLocal4 < 5; ++nLocal4)
            {
                ((Object_14373A060_2*)(&((Object_14373A060_1*)pArg1)[nLocal1].p00))->a118[nLocal4] = 0;
            }
            tLocal2.p00 = 0;
            if (GetModuleHandleExW(0, &tLocal2.n280, &tLocal2))
            {
                tLocal2.p18 = (Object_14373A060_3*)tLocal2.p00;
                if (tLocal2.p18->n00 == 0x5A4D)
                {
                    Object_14373A060_4* pLocal5 = (Object_14373A060_4*)(&((char*)tLocal2.p00)[tLocal2.p18->n3C]);
                    if (pLocal5->n00 == 0x4550)
                    {
                        ((Object_14373A060_1*)pArg1)[nLocal1].n10 = 8;
                        if (pLocal5->n16 & 0x2000)
                        {
                            ((Object_14373A060_1*)pArg1)[nLocal1].n10 = 2;
                        }
                        else
                        {
                            if (pLocal5->n16 & 2)
                            {
                                ((Object_14373A060_1*)pArg1)[nLocal1].n10 = 1;
                            }
                        }
                        if (nArg3 & ((Object_14373A060_1*)pArg1)[nLocal1].n10)
                        {
                            if (pLocal5->n14 > 0)
                            {
                                unsigned int nLocal6 = 0;
                                Object_14373A060_7 tLocal7;
                                Object_14373A060_8 tLocal8;
                                if (pLocal5->n18 == 267)
                                {
                                    tLocal2.p20 = (Object_14373A060_5*)pLocal5;
                                    tLocal2.p30 = (void*)224;
                                    tLocal2.p38 = (void*)(unsigned long long)(unsigned int)tLocal2.p20->n14;
                                    tLocal2.n0C = ((Object_14373A060_6*)sub_0000000140352640(&tLocal2.p38, &tLocal2.p30))->n00;
                                    nLocal6 = (unsigned int)((unsigned long long)tLocal2.n0C + 24);
                                    memcpy(&tLocal7, tLocal2.p20, (unsigned long long)nLocal6);
                                    if ((unsigned long long)nLocal6 >= 32)
                                    {
                                        tLocal8.n04 = 0;
                                    }
                                }
                                else
                                {
                                    if (pLocal5->n18 == 523)
                                    {
                                        tLocal2.p28 = (Object_14373A060_9*)pLocal5;
                                        tLocal2.p40 = (void*)240;
                                        tLocal2.p48 = (void*)(unsigned long long)(unsigned int)tLocal2.p28->n14;
                                        tLocal2.n10 = ((Object_14373A060_6*)sub_0000000140352640(&tLocal2.p48, &tLocal2.p40))->n00;
                                        nLocal6 = (unsigned int)((unsigned long long)tLocal2.n10 + 24);
                                        memcpy(&tLocal7, tLocal2.p28, (unsigned long long)nLocal6);
                                        if ((unsigned long long)nLocal6 >= 32)
                                        {
                                            *(long long*)((char*)&tLocal8 + 0) = 0;
                                        }
                                    }
                                }
                                ((Object_14373A060_2*)(&((Object_14373A060_1*)pArg1)[nLocal1].p00))->a118[0] = pLocal5->n08;
                                ((Object_14373A060_2*)(&((Object_14373A060_1*)pArg1)[nLocal1].p00))->a118[1] = pLocal5->n50;
                                ((Object_14373A060_2*)(&((Object_14373A060_1*)pArg1)[nLocal1].p00))->a118[2] = pLocal5->n58;
                                ((Object_14373A060_10*)(&((Object_14373A060_1*)pArg1)[nLocal1]))->a118[3] = sub_000000014373A580((char*)(&tLocal7), nLocal6, -1);
                                ((Object_14373A060_2*)(&((Object_14373A060_1*)pArg1)[nLocal1].p00))->a118[4] = 0x57696E00;
                            }
                            ++nLocal1;
                        }
                    }
                }
                FreeLibrary(tLocal2.p00);
                if (nLocal1 == nArg2)
                {
                    break;
                }
            }
        } while (sub_0000000143A45049(pLocal3, &tLocal2.n50));
    }
    CloseHandle(pLocal3);
    return nLocal1;
}
