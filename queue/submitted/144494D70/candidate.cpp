// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_144494D70)(void*, int, void*, int);
typedef void (*Fn_144494D70_1)(void*, int, void*, int, int);
typedef void (*Fn_144494D70_2)(void*, int, int, int, void*, int, int, int);

void sub_0000000144494A70(void*, int, int, int, void*, int, void*, int);   // 0x0000000144494A70
void sub_0000000144494BA0(void*, int, int, int, void*, int, void*, int);   // 0x0000000144494BA0
void sub_0000000144494C30(void*, int, int, int, void*, int, int, int);   // 0x0000000144494C30
void sub_00000001444FDC60(void*, int, void*, int);   // 0x00000001444FDC60
void sub_00000001444FDD00(void*, int, void*, int);   // 0x00000001444FDD00
void sub_00000001444FDE50(void*, int, void*, int);   // 0x00000001444FDE50
void* sub_00000001444FDFD0(void*, int, void*, int, int);   // 0x00000001444FDFD0
void sub_00000001444FE010(unsigned char*, int, unsigned char*, int, int);   // 0x00000001444FE010
void sub_00000001444FE0F0(void*, unsigned int, void*, unsigned int, int);   // 0x00000001444FE0F0
void sub_00000001444FE230(void*, unsigned int, void*, unsigned int, int);   // 0x00000001444FE230

// 0x0000000144494D70
void sub_0000000144494D70(unsigned long long nArg1, int nArg2, int nArg3, int nArg4, long long nArg5, int nArg6, int nArg7, int nArg8, long long nArg9, unsigned char nArg10, int nArg11, int nArg12, int nArg13, int nArg14, int nArg15)
{
    Fn_144494D70_2 pLocal1 = (Fn_144494D70_2)(void*)sub_0000000144494C30;
    Fn_144494D70_2 pLocal2 = (Fn_144494D70_2)(void*)sub_0000000144494C30;
    Fn_144494D70 pLocal3 = nullptr;
    Fn_144494D70_1 pLocal4 = nullptr;
    int nLocal5 = 1;
    int nLocal6 = 0;
    unsigned long long nLocal7 = nArg1;
    if (nArg2 < 0)
    {
        int nLocal8 = nArg4 - 1;
        nLocal8 *= nArg2;
        nLocal7 += (long long)nLocal8;
    }
    switch ((int)((unsigned int)(nArg12 * 10) / nArg11))
    {
    case 8:
        pLocal3 = (Fn_144494D70)(void*)sub_00000001444FDE50;
        break;
    case 6:
        pLocal3 = (Fn_144494D70)(void*)sub_00000001444FDD00;
        break;
    case 5:
        pLocal3 = (Fn_144494D70)(void*)sub_00000001444FDC60;
        break;
    default:
        nLocal5 = 0;
    }
    int nLocal9;
    int nLocal10;
    switch ((int)((unsigned int)(nArg14 * 10) / nArg13))
    {
    case 8:
        pLocal4 = (Fn_144494D70_1)(void*)sub_00000001444FE230;
        nLocal10 = 5;
        nLocal9 = 4;
        break;
    case 6:
        pLocal4 = (Fn_144494D70_1)(void*)sub_00000001444FE0F0;
        nLocal10 = 5;
        nLocal9 = 3;
        break;
    case 5:
        if (nArg15 != 0)
            pLocal4 = (Fn_144494D70_1)(void*)sub_00000001444FDFD0;
        else
        {
            nLocal6 = 1;
            pLocal4 = (Fn_144494D70_1)(void*)sub_00000001444FE010;
        }
        nLocal10 = 2;
        nLocal9 = 1;
        break;
    default:
        nLocal5 = 0;
    }
    int nLocal11;
    int nLocal12;
    if (nLocal5 != 0)
    {
        if (nArg4 == nArg8)
        {
            nLocal12 = 0;
            for (; nLocal12 < nArg8; ++nLocal12)
            {
                pLocal3((void*)nArg1, nArg3, (void*)nArg5, nArg7);
                nArg1 += (long long)nArg2;
                nArg5 += (long long)nArg6;
            }
            return;
        }
        if (nLocal6 != 0)
        {
            if (nArg1 < nLocal7)
                nArg1 = nLocal7;
            pLocal3((void*)nArg1, nArg3, (void*)nArg9, nArg7);
        }
        nLocal12 = 0;
        for (; nLocal12 < (nArg8 + nLocal9 - 1) / nLocal9; ++nLocal12)
        {
            nLocal11 = 0;
            for (; nLocal11 < nLocal10; ++nLocal11)
            {
                unsigned long long nLocal13 = nArg1 + (long long)(nLocal11 * nArg2);
                if (nLocal13 < nLocal7)
                    nLocal13 = nLocal7;
                pLocal3((void*)nLocal13, nArg3, (void*)(nArg9 + (long long)((nLocal11 + 1) * nArg6)), nArg7);
            }
            pLocal4((void*)(nArg9 + (long long)nArg6), nArg6, (void*)nArg5, nArg6, nArg7);
            if (nLocal6 != 0)
                memcpy((void*)nArg9, (const void*)(nArg9 + (long long)(nLocal10 * nArg6)), (unsigned long long)(unsigned int)nArg7);
            nArg1 += (unsigned long long)(unsigned int)(nLocal10 * nArg2);
            nArg5 = nArg5 + (unsigned long long)(unsigned int)(nLocal9 * nArg6);
        }
        return;
    }
    if (nArg11 == 2 && nArg12 == 1)
        pLocal2 = (Fn_144494D70_2)(void*)sub_0000000144494BA0;
    if (nArg13 == 2 && nArg14 == 1)
    {
        if (nArg15 != 0)
            pLocal1 = (Fn_144494D70_2)(void*)sub_0000000144494BA0;
        else
            pLocal1 = (Fn_144494D70_2)(void*)sub_0000000144494A70;
    }
    if (nArg4 == nArg8)
    {
        nLocal12 = 0;
        for (; nLocal12 < nArg8; ++nLocal12)
        {
            pLocal2((void*)nArg1, 1, nArg11, nArg3 + 1, (void*)nArg5, 1, nArg12, nArg7);
            nArg1 += (long long)nArg2;
            nArg5 += (long long)nArg6;
        }
        return;
    }
    if ((unsigned int)nArg8 > nArg4)
    {
        nLocal9 = nArg10 - 1;
        nLocal10 = (unsigned int)(nLocal9 * nArg4) / nArg8;
    }
    else
    {
        nLocal10 = nArg10 - 1;
        nLocal9 = (unsigned int)(nLocal10 * nArg14) / nArg13;
    }
    pLocal2((void*)nArg1, 1, nArg11, nArg3 + 1, (void*)nArg9, 1, nArg12, nArg7);
    int nLocal14 = (unsigned int)(nArg8 + nLocal9 - 1) / nLocal9;
    nLocal12 = 0;
    for (; nLocal12 < nLocal14; ++nLocal12)
    {
        nLocal11 = 1;
        for (; nLocal11 < nLocal10 + 1; ++nLocal11)
        {
            if (nLocal12 * nLocal10 + nLocal11 < nArg4)
                pLocal2((void*)(nArg1 + (long long)(nLocal11 * nArg2)), 1, nArg11, nArg3 + 1, (void*)(nArg9 + (long long)(nLocal11 * nArg6)), 1, nArg12, nArg7);
            else
                memcpy((void*)(nArg9 + (long long)(nLocal11 * nArg6)), (const void*)(nArg9 + (long long)((nLocal11 - 1) * nArg6)), nArg6);
        }
        for (int nLocal15 = 0; nLocal15 < nArg7; ++nLocal15)
        {
            pLocal1((void*)(nArg9 + (long long)nLocal15), nArg6, nArg13, nLocal10 + 1, (void*)(nArg5 + (long long)nLocal15), nArg6, nArg14, nLocal9);
        }
        memcpy((void*)nArg9, (const void*)(nArg9 + (long long)(nLocal10 * nArg6)), nArg6);
        nArg1 += (long long)(nLocal10 * nArg2);
        nArg5 += (long long)(nLocal9 * nArg6);
    }
}
