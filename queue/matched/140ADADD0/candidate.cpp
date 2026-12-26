// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "stdarg.h"

struct Registry_1409A3300;
struct Object_140ADADD0;
struct Object_140ADADD0_1;
struct Object_140ADADD0_2;
struct Object_140ADADD0_3;
struct Object_140ADADD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140ADADD0_1
{
    void* p00;                          // 0x00
};
struct Object_140ADADD0_3
{
    long long _unk0x00[128];
};
struct Object_140ADADD0_2
{
    Object_140ADADD0_3 a00[10];
};

void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void sub_0000000140ADB230(void*, void*);   // 0x0000000140ADB230
void* sub_0000000140ADB2E0(void*, int, void*);   // 0x0000000140ADB2E0
int sub_0000000140ADB680(void*);   // 0x0000000140ADB680
void sub_0000000140ADB6C0(Registry_1409A3300*, void*);   // 0x0000000140ADB6C0
void* sub_0000000143776500(unsigned long long, char);   // 0x0000000143776500

// 0x0000000140ADADD0
void sub_0000000140ADADD0(void* pArg1, void* pArg2, ...)
{
    if (!pArg2)
    {
        return;
    }
    char atText[10][1024] = {};
    char* pLocal2;
    va_start(pLocal2, pArg2);
    void* pLocal3;
    if (false)
    {
        pLocal2 = (char*)(&((Object_140ADADD0*)pLocal2)->n08);
        pLocal3 = ((Object_140ADADD0_1*)*(long long*)((char*)pLocal2 + -8))->p00;
    }
    else
    {
        pLocal2 = (char*)(&((Object_140ADADD0*)pLocal2)->n08);
        pLocal3 = (void*)(*(long long*)((char*)pLocal2 + -8));
    }
    void* pLocal4 = pLocal3;
    int nLocal5 = 0;
    while (pLocal4)
    {
        sub_000000014040D2A0(atText[nLocal5++], pLocal4);
        void* pLocal6;
        if (false)
        {
            pLocal2 = (char*)(&((Object_140ADADD0*)pLocal2)->n08);
            pLocal6 = ((Object_140ADADD0_1*)*(long long*)((char*)pLocal2 + -8))->p00;
        }
        else
        {
            pLocal2 = (char*)(&((Object_140ADADD0*)pLocal2)->n08);
            pLocal6 = (void*)(*(long long*)((char*)pLocal2 + -8));
        }
        pLocal4 = pLocal6;
    }
    pLocal2 = 0;
    void* pLocal7 = sub_0000000143776500((unsigned long long)pArg2, 58);
    if (pLocal7)
    {
        char aLocal13[5] = "[ms]";
        int nLocal8 = -1;
        void* pLocal9 = sub_0000000143776500((unsigned long long)pArg2, 97);
        if (pLocal9 && pLocal9 < pLocal7)
        {
            nLocal8 = (char)((unsigned char*)pLocal9)[1] - 48;
        }
        int nLocal10 = -1;
        void* pLocal11 = sub_0000000143776500((unsigned long long)pArg2, 110);
        if (pLocal11 && pLocal11 < pLocal7)
        {
            nLocal10 = (char)((unsigned char*)pLocal11)[1] - 48;
        }
        if (nLocal8 != -1 && nLocal10 != -1)
        {
            char aLocal12[5];
            if (atText[nLocal10][0] == 91)
            {
                sub_0000000140ADB6C0((Registry_1409A3300*)aLocal12, atText[nLocal10]);
                aLocal12[(unsigned int)(sub_0000000140ADB680(aLocal12) - 1)] = 0;
                sub_000000014040D2A0(atText[nLocal10], &atText[nLocal10][4]);
            }
            else
            {
                sub_0000000140ADB6C0((Registry_1409A3300*)aLocal12, aLocal13);
            }
            if (atText[nLocal8][0] == 91)
            {
                sub_0000000140ADB230(atText[nLocal8], aLocal12);
            }
        }
        else
        {
            if (nLocal8 != -1)
            {
                sub_0000000140ADB230(atText[nLocal8], aLocal13);
            }
            else
            {
                if (nLocal10 != -1)
                {
                    sub_000000014040D2A0(atText[nLocal10], &atText[nLocal10][4]);
                }
            }
        }
        sub_000000014040D2A0(pArg1, &((char*)pLocal7)[1]);
    }
    else
    {
        sub_000000014040D2A0(pArg1, pArg2);
    }
    int nLocal14 = 0;
    for (; nLocal14 < nLocal5; ++nLocal14)
    {
        sub_0000000140ADB2E0(pArg1, nLocal14, atText[nLocal14]);
    }
}
