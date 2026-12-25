// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442EDF10;
struct Object_1442EDF10_1;
struct Object_1442EA0C0;
struct Object_1442EA0C0_1;
struct Object_1442EA0C0_2;
struct Object_1442EA0C0_3;
struct Object_1442EA0C0_4;
struct Object_1442EA0C0_5;
struct Object_1442EA0C0_6;
struct Object_1442EA0C0_7;
struct Object_1442EA0C0_8;
struct Object_1442EA0C0_9;
struct Object_1442EA0C0_10;
struct Object_1442EA0C0
{
    void* p00;                          // 0x00
};
struct Object_1442EA0C0_1
{
    char _unk0x00[0x48];
    Object_1442EA0C0* p48;              // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1442EA0C0_2
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442EA0C0_3
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442EA0C0_4
{
    char _unk0x00[0x1080];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0xDEF];
    int n1E70;                          // 0x1E70
    char _unk0x1E74[0x24];
    void* p1E98;                        // 0x1E98
    char _unk0x1EA0[0x530];
    int n23D0;                          // 0x23D0
    int n23D4;                          // 0x23D4
    int n23D8;                          // 0x23D8
    int n23DC;                          // 0x23DC
};
struct Object_1442EA0C0_5
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_1442EA0C0_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    void* p30;                          // 0x30
};
struct Object_1442EA0C0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1442EA0C0_8
{
    char _unk0x00[0xFE0];
    char aFE0[1];
};
struct Object_1442EA0C0_9
{
    unsigned int n00;                   // 0x00
};
struct Object_1442EA0C0_10
{
    int n00;                            // 0x00
};

int abs(int);   // 0x0000000143AAECE0
int sub_00000001442EDF10(Object_1442EDF10*, Object_1442EDF10_1*, int**, int);   // 0x00000001442EDF10

// 0x00000001442EA0C0
int sub_00000001442EA0C0(Object_1442EA0C0_4* pArg1, Object_1442EA0C0_1* pArg2, Object_1442EA0C0_5* pArg3, Object_1442EA0C0_3* pArg4, Object_1442EA0C0_2* pArg5, int nArg6, Object_1442EA0C0_6* pArg7, void* pArg8, Object_1442EA0C0_9* pArg9, Object_1442EA0C0_10* pArg10)
{
    void* pLocal1 = (char*)pArg2->p48->p00 + pArg2->n50;
    int nLocal2 = pArg5->n00 >> 1;
    int nLocal3 = pArg5->n02 >> 1;
    int nLocal4 = pArg4->n00 << 2;
    int nLocal5 = pArg4->n02 << 2;
    int nLocal6 = nLocal4;
    int nLocal7 = nLocal5;
    int nLocal8 = 4;
    int nLocal9 = 4;
    int nLocal10 = pArg1->n23D0 << 2 > (pArg5->n02 >> 1) - 1023 ? pArg1->n23D0 << 2 : (pArg5->n02 >> 1) - 1023;
    int nLocal11 = pArg1->n23D4 << 2 < (pArg5->n02 >> 1) + 1023 ? pArg1->n23D4 << 2 : (pArg5->n02 >> 1) + 1023;
    int nLocal12 = pArg1->n23D8 << 2 > (pArg5->n00 >> 1) - 1023 ? pArg1->n23D8 << 2 : (pArg5->n00 >> 1) - 1023;
    int nLocal13 = pArg1->n23DC << 2 < (pArg5->n00 >> 1) + 1023 ? pArg1->n23DC << 2 : (pArg5->n00 >> 1) + 1023;
    int nLocal14 = pArg1->n1E70;
    void* pLocal15 = pArg1->p1E98;
    Object_1442EA0C0_8* pLocal16 = (Object_1442EA0C0_8*)(&pArg1->n1080);
    void* pLocal17 = (char*)((char*)(&((char*)pLocal15)[pArg3->n20]) + (pArg4->n00 * nLocal14)) + (long long)pArg4->n02;
    int nLocal18 = pArg4->n00 - 3 < pArg1->n23D8 ? pArg4->n00 - pArg1->n23D8 : 3;
    int nLocal19 = pArg4->n00 + 3 > pArg1->n23DC ? pArg1->n23DC - pArg4->n00 : 3;
    int nLocal20 = pArg4->n02 - 3 < pArg1->n23D0 ? pArg4->n02 - pArg1->n23D0 : 3;
    int nLocal21 = 32;
    ((void (*)(void*, int, void*, int, int))pArg7->p30)(&((Object_1442EA0C0_7*)((char*)((char*)pLocal17 - (long long)nLocal20) - (long long)(nLocal14 * nLocal18)))->n00, nLocal14, pLocal16->aFE0, nLocal21, nLocal18 + nLocal19 + 16);
    void* pLocal22 = (char*)(&pLocal16->aFE0[nLocal21 * nLocal18]) + nLocal20;
    int nLocal23 = pArg4->n00 * nLocal21 + pArg4->n02;
    pArg4->n00 = (short)(pArg4->n00 << 3);
    pArg4->n02 = (short)(pArg4->n02 << 3);
    unsigned int nLocal24 = ((int (*)(void*, int, void*, int, void*))pArg7->p08)(pLocal22, nLocal21, pLocal1, pArg2->n54, pArg10);
    pArg9->n00 = nLocal24;
    nLocal24 += sub_00000001442EDF10((Object_1442EDF10*)pArg4, (Object_1442EDF10_1*)pArg5, (int**)pArg8, nArg6);
    unsigned int nLocal25;
    int nLocal26;
    unsigned int nLocal27;
    unsigned int nLocal28;
    unsigned int nLocal29;
    unsigned int nLocal30;
    int nLocal31;
    unsigned int nLocal32;
    while ((--nLocal8, nLocal8))
    {
        if (nLocal7 - 2 >= nLocal10 && nLocal7 - 2 <= nLocal11 && nLocal6 >= nLocal12 && nLocal6 <= nLocal13)
        {
            nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 >> 2) * nLocal21 + (nLocal7 - 2 >> 2) - nLocal23], nLocal21, (nLocal7 - 2 & 3) << 1, (nLocal6 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
            nLocal27 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 - 2 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
            if (nLocal27 < nLocal24)
            {
                nLocal24 = nLocal27;
                nLocal4 = nLocal6;
                nLocal5 = nLocal7 - 2;
                pArg9->n00 = nLocal25;
                pArg10->n00 = nLocal26;
            }
        }
        else
        {
            nLocal27 = 0xFFFFFFFF;
        }
        if (nLocal7 + 2 >= nLocal10 && nLocal7 + 2 <= nLocal11 && nLocal6 >= nLocal12 && nLocal6 <= nLocal13)
        {
            nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 >> 2) * nLocal21 + (nLocal7 + 2 >> 2) - nLocal23], nLocal21, (nLocal7 + 2 & 3) << 1, (nLocal6 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
            nLocal28 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 + 2 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
            if (nLocal28 < nLocal24)
            {
                nLocal24 = nLocal28;
                nLocal4 = nLocal6;
                nLocal5 = nLocal7 + 2;
                pArg9->n00 = nLocal25;
                pArg10->n00 = nLocal26;
            }
        }
        else
        {
            nLocal28 = 0xFFFFFFFF;
        }
        if (nLocal7 >= nLocal10 && nLocal7 <= nLocal11 && nLocal6 - 2 >= nLocal12 && nLocal6 - 2 <= nLocal13)
        {
            nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 - 2 >> 2) * nLocal21 + (nLocal7 >> 2) - nLocal23], nLocal21, (nLocal7 & 3) << 1, (nLocal6 - 2 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
            nLocal29 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 - 2 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
            if (nLocal29 < nLocal24)
            {
                nLocal24 = nLocal29;
                nLocal4 = nLocal6 - 2;
                nLocal5 = nLocal7;
                pArg9->n00 = nLocal25;
                pArg10->n00 = nLocal26;
            }
        }
        else
        {
            nLocal29 = 0xFFFFFFFF;
        }
        if (nLocal7 >= nLocal10 && nLocal7 <= nLocal11 && nLocal6 + 2 >= nLocal12 && nLocal6 + 2 <= nLocal13)
        {
            nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 + 2 >> 2) * nLocal21 + (nLocal7 >> 2) - nLocal23], nLocal21, (nLocal7 & 3) << 1, (nLocal6 + 2 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
            nLocal30 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 + 2 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
            if (nLocal30 < nLocal24)
            {
                nLocal24 = nLocal30;
                nLocal4 = nLocal6 + 2;
                nLocal5 = nLocal7;
                pArg9->n00 = nLocal25;
                pArg10->n00 = nLocal26;
            }
        }
        else
        {
            nLocal30 = 0xFFFFFFFF;
        }
        nLocal31 = (nLocal27 < nLocal28 ? 0 : 1) + (nLocal29 < nLocal30 ? 0 : 2);
        switch (nLocal31)
        {
        case 0:
        {
            if (nLocal7 - 2 >= nLocal10 && nLocal7 - 2 <= nLocal11 && nLocal6 - 2 >= nLocal12 && nLocal6 - 2 <= nLocal13)
            {
                nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 - 2 >> 2) * nLocal21 + (nLocal7 - 2 >> 2) - nLocal23], nLocal21, (nLocal7 - 2 & 3) << 1, (nLocal6 - 2 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
                nLocal32 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 - 2 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 - 2 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
                if (nLocal32 < nLocal24)
                {
                    nLocal24 = nLocal32;
                    nLocal4 = nLocal6 - 2;
                    nLocal5 = nLocal7 - 2;
                    pArg9->n00 = nLocal25;
                    pArg10->n00 = nLocal26;
                }
            }
            else
            {
                nLocal32 = 0xFFFFFFFF;
            }
            break;
        }
        case 1:
        {
            if (nLocal7 + 2 >= nLocal10 && nLocal7 + 2 <= nLocal11 && nLocal6 - 2 >= nLocal12 && nLocal6 - 2 <= nLocal13)
            {
                nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 - 2 >> 2) * nLocal21 + (nLocal7 + 2 >> 2) - nLocal23], nLocal21, (nLocal7 + 2 & 3) << 1, (nLocal6 - 2 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
                nLocal32 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 - 2 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 + 2 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
                if (nLocal32 < nLocal24)
                {
                    nLocal24 = nLocal32;
                    nLocal4 = nLocal6 - 2;
                    nLocal5 = nLocal7 + 2;
                    pArg9->n00 = nLocal25;
                    pArg10->n00 = nLocal26;
                }
            }
            else
            {
                nLocal32 = 0xFFFFFFFF;
            }
            break;
        }
        case 2:
        {
            if (nLocal7 - 2 >= nLocal10 && nLocal7 - 2 <= nLocal11 && nLocal6 + 2 >= nLocal12 && nLocal6 + 2 <= nLocal13)
            {
                nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 + 2 >> 2) * nLocal21 + (nLocal7 - 2 >> 2) - nLocal23], nLocal21, (nLocal7 - 2 & 3) << 1, (nLocal6 + 2 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
                nLocal32 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 + 2 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 - 2 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
                if (nLocal32 < nLocal24)
                {
                    nLocal24 = nLocal32;
                    nLocal4 = nLocal6 + 2;
                    nLocal5 = nLocal7 - 2;
                    pArg9->n00 = nLocal25;
                    pArg10->n00 = nLocal26;
                }
            }
            else
            {
                nLocal32 = 0xFFFFFFFF;
            }
            break;
        }
        case 3:
        {
            if (nLocal7 + 2 >= nLocal10 && nLocal7 + 2 <= nLocal11 && nLocal6 + 2 >= nLocal12 && nLocal6 + 2 <= nLocal13)
            {
                nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 + 2 >> 2) * nLocal21 + (nLocal7 + 2 >> 2) - nLocal23], nLocal21, (nLocal7 + 2 & 3) << 1, (nLocal6 + 2 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
                nLocal32 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 + 2 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 + 2 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
                if (nLocal32 < nLocal24)
                {
                    nLocal24 = nLocal32;
                    nLocal4 = nLocal6 + 2;
                    nLocal5 = nLocal7 + 2;
                    pArg9->n00 = nLocal25;
                    pArg10->n00 = nLocal26;
                }
                break;
            }
            nLocal32 = 0xFFFFFFFF;
        }
        }
        if (nLocal6 == nLocal4 && nLocal7 == nLocal5)
        {
            break;
        }
        nLocal6 = nLocal4;
        nLocal7 = nLocal5;
    }
    while ((--nLocal9, nLocal9))
    {
        if (nLocal7 - 1 >= nLocal10 && nLocal7 - 1 <= nLocal11 && nLocal6 >= nLocal12 && nLocal6 <= nLocal13)
        {
            nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 >> 2) * nLocal21 + (nLocal7 - 1 >> 2) - nLocal23], nLocal21, (nLocal7 - 1 & 3) << 1, (nLocal6 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
            nLocal27 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 - 1 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
            if (nLocal27 < nLocal24)
            {
                nLocal24 = nLocal27;
                nLocal4 = nLocal6;
                nLocal5 = nLocal7 - 1;
                pArg9->n00 = nLocal25;
                pArg10->n00 = nLocal26;
            }
        }
        else
        {
            nLocal27 = 0xFFFFFFFF;
        }
        if (nLocal7 + 1 >= nLocal10 && nLocal7 + 1 <= nLocal11 && nLocal6 >= nLocal12 && nLocal6 <= nLocal13)
        {
            nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 >> 2) * nLocal21 + (nLocal7 + 1 >> 2) - nLocal23], nLocal21, (nLocal7 + 1 & 3) << 1, (nLocal6 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
            nLocal28 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 + 1 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
            if (nLocal28 < nLocal24)
            {
                nLocal24 = nLocal28;
                nLocal4 = nLocal6;
                nLocal5 = nLocal7 + 1;
                pArg9->n00 = nLocal25;
                pArg10->n00 = nLocal26;
            }
        }
        else
        {
            nLocal28 = 0xFFFFFFFF;
        }
        if (nLocal7 >= nLocal10 && nLocal7 <= nLocal11 && nLocal6 - 1 >= nLocal12 && nLocal6 - 1 <= nLocal13)
        {
            nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 - 1 >> 2) * nLocal21 + (nLocal7 >> 2) - nLocal23], nLocal21, (nLocal7 & 3) << 1, (nLocal6 - 1 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
            nLocal29 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 - 1 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
            if (nLocal29 < nLocal24)
            {
                nLocal24 = nLocal29;
                nLocal4 = nLocal6 - 1;
                nLocal5 = nLocal7;
                pArg9->n00 = nLocal25;
                pArg10->n00 = nLocal26;
            }
        }
        else
        {
            nLocal29 = 0xFFFFFFFF;
        }
        if (nLocal7 >= nLocal10 && nLocal7 <= nLocal11 && nLocal6 + 1 >= nLocal12 && nLocal6 + 1 <= nLocal13)
        {
            nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 + 1 >> 2) * nLocal21 + (nLocal7 >> 2) - nLocal23], nLocal21, (nLocal7 & 3) << 1, (nLocal6 + 1 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
            nLocal30 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 + 1 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
            if (nLocal30 < nLocal24)
            {
                nLocal24 = nLocal30;
                nLocal4 = nLocal6 + 1;
                nLocal5 = nLocal7;
                pArg9->n00 = nLocal25;
                pArg10->n00 = nLocal26;
            }
        }
        else
        {
            nLocal30 = 0xFFFFFFFF;
        }
        nLocal31 = (nLocal27 < nLocal28 ? 0 : 1) + (nLocal29 < nLocal30 ? 0 : 2);
        switch (nLocal31)
        {
        case 0:
        {
            if (nLocal7 - 1 >= nLocal10 && nLocal7 - 1 <= nLocal11 && nLocal6 - 1 >= nLocal12 && nLocal6 - 1 <= nLocal13)
            {
                nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 - 1 >> 2) * nLocal21 + (nLocal7 - 1 >> 2) - nLocal23], nLocal21, (nLocal7 - 1 & 3) << 1, (nLocal6 - 1 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
                nLocal32 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 - 1 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 - 1 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
                if (nLocal32 < nLocal24)
                {
                    nLocal24 = nLocal32;
                    nLocal4 = nLocal6 - 1;
                    nLocal5 = nLocal7 - 1;
                    pArg9->n00 = nLocal25;
                    pArg10->n00 = nLocal26;
                }
            }
            else
            {
                nLocal32 = 0xFFFFFFFF;
            }
            break;
        }
        case 1:
        {
            if (nLocal7 + 1 >= nLocal10 && nLocal7 + 1 <= nLocal11 && nLocal6 - 1 >= nLocal12 && nLocal6 - 1 <= nLocal13)
            {
                nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 - 1 >> 2) * nLocal21 + (nLocal7 + 1 >> 2) - nLocal23], nLocal21, (nLocal7 + 1 & 3) << 1, (nLocal6 - 1 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
                nLocal32 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 - 1 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 + 1 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
                if (nLocal32 < nLocal24)
                {
                    nLocal24 = nLocal32;
                    nLocal4 = nLocal6 - 1;
                    nLocal5 = nLocal7 + 1;
                    pArg9->n00 = nLocal25;
                    pArg10->n00 = nLocal26;
                }
            }
            else
            {
                nLocal32 = 0xFFFFFFFF;
            }
            break;
        }
        case 2:
        {
            if (nLocal7 - 1 >= nLocal10 && nLocal7 - 1 <= nLocal11 && nLocal6 + 1 >= nLocal12 && nLocal6 + 1 <= nLocal13)
            {
                nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 + 1 >> 2) * nLocal21 + (nLocal7 - 1 >> 2) - nLocal23], nLocal21, (nLocal7 - 1 & 3) << 1, (nLocal6 + 1 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
                nLocal32 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 + 1 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 - 1 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
                if (nLocal32 < nLocal24)
                {
                    nLocal24 = nLocal32;
                    nLocal4 = nLocal6 + 1;
                    nLocal5 = nLocal7 - 1;
                    pArg9->n00 = nLocal25;
                    pArg10->n00 = nLocal26;
                }
            }
            else
            {
                nLocal32 = 0xFFFFFFFF;
            }
            break;
        }
        case 3:
        {
            if (nLocal7 + 1 >= nLocal10 && nLocal7 + 1 <= nLocal11 && nLocal6 + 1 >= nLocal12 && nLocal6 + 1 <= nLocal13)
            {
                nLocal25 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(&((char*)pLocal22)[(nLocal6 + 1 >> 2) * nLocal21 + (nLocal7 + 1 >> 2) - nLocal23], nLocal21, (nLocal7 + 1 & 3) << 1, (nLocal6 + 1 & 3) << 1, pLocal1, pArg2->n54, &nLocal26);
                nLocal32 = (pArg8 ? (((int*)((void*)((long long*)pArg8)[0]))[nLocal6 + 1 - nLocal2] + ((int*)((void*)((long long*)pArg8)[1]))[nLocal7 + 1 - nLocal3]) * nArg6 + 128 >> 8 : 0) + nLocal25;
                if (nLocal32 < nLocal24)
                {
                    nLocal24 = nLocal32;
                    nLocal4 = nLocal6 + 1;
                    nLocal5 = nLocal7 + 1;
                    pArg9->n00 = nLocal25;
                    pArg10->n00 = nLocal26;
                }
                break;
            }
            nLocal32 = 0xFFFFFFFF;
        }
        }
        if (nLocal6 == nLocal4 && nLocal7 == nLocal5)
        {
            break;
        }
        nLocal6 = nLocal4;
        nLocal7 = nLocal5;
    }
    pArg4->n00 = (short)(nLocal4 << 1);
    pArg4->n02 = (short)(nLocal5 << 1);
    if (abs(pArg4->n02 - pArg5->n02) > 0x7F8 || abs(pArg4->n00 - pArg5->n00) > 0x7F8)
    {
        return 0x7FFFFFFF;
    }
    return nLocal24;
}
