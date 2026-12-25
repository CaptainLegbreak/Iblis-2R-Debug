// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1434B3E10)(void*, void*, int, void*, void*);
struct Object_1434B3E10;
struct Object_14534A080;
struct Object_1434B3E10
{
    int an00[1];                            // 0x00
    char _unk0x04[0x4C];
};
struct Object_14534A080
{
    char _unk0x00[0x30];
    Fn_1434B3E10 p30;                       // 0x30
    Fn_1434B3E10 p38;                       // 0x38
    Fn_1434B3E10 p40;                       // 0x40
};

int sub_0000000143435AE0(void*, void*, int, void*, void*);   // 0x0000000143435AE0
char sub_00000001434B2400(int);   // 0x00000001434B2400
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
int sub_000000014534A080(Object_14534A080*, int);   // 0x000000014534A080
void sub_000000014534A220(void*, void*, ...);   // 0x000000014534A220

// 0x00000001434B3E10
int sub_00000001434B3E10(Object_14534A080* pArg1, int* pArg2, int nArg3, int* pArg4, int* pArg5)
{
    if (sub_00000001434B2400(*pArg5))
        return 0;
    int* pLocal1 = pArg2;
    int* pLocal2 = pArg4;
    int* pLocal3 = pLocal1;
    if (nArg3 >= 0 && nArg3 < 8)
    {
        sub_000000014534A220(pArg1, (void*)"ucol_swap(formatVersion=4): too few bytes (%d after header) for collation data\n", nArg3);
        *pArg5 = 8;
        return 0;
    }
    int nLocal4 = sub_000000014534A080(pArg1, pLocal3[0]);
    Object_1434B3E10 tLocal5;
    tLocal5.an00[0] = nLocal4;
    int nLocal6 = nLocal4;
    if (nArg3 >= 0 && nArg3 < nLocal6 << 2)
    {
        sub_000000014534A220(pArg1, (void*)"ucol_swap(formatVersion=4): too few bytes (%d after header) for collation data\n", nArg3);
        *pArg5 = 8;
        return 0;
    }
    for (int nLocal7 = 1; nLocal7 <= 19 && nLocal7 < nLocal6; ++nLocal7)
    {
        tLocal5.an00[nLocal7] = sub_000000014534A080(pArg1, pLocal3[nLocal7]);
    }
    for (int nLocal8 = nLocal6; nLocal8 <= 19; ++nLocal8)
    {
        tLocal5.an00[nLocal8] = -1;
    }
    pLocal3 = nullptr;
    int nLocal9;
    if (nLocal6 > 19)
        nLocal9 = tLocal5.an00[19];
    else if (nLocal6 > 5)
        nLocal9 = tLocal5.an00[nLocal6 - 1];
    else
        nLocal9 = nLocal6 << 2;
    if (nArg3 < 0)
        return nLocal9;
    if (nArg3 < nLocal9)
    {
        sub_000000014534A220(pArg1, (void*)"ucol_swap(formatVersion=4): too few bytes (%d after header) for collation data\n", nArg3);
        *pArg5 = 8;
        return 0;
    }
    if (pLocal1 != pLocal2)
    {
        sub_000000014533D970(pLocal1, (void*)1);
        memcpy(pLocal2, (const void*)pLocal1, nLocal9);
    }
    pArg1->p38(pArg1, pLocal1, nLocal6 << 2, pLocal2, pArg5);
    int nLocal10 = 5;
    int nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
        pArg1->p38(pArg1, (void*)((long long)pLocal1 + (long long)nLocal11), nArg3, (void*)((long long)pLocal2 + (long long)nLocal11), pArg5);
    nLocal10 = 7;
    nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
        sub_0000000143435AE0(pArg1, (void*)((long long)pLocal1 + (long long)nLocal11), nArg3, (void*)((long long)pLocal2 + (long long)nLocal11), pArg5);
    nLocal10 = 8;
    nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
    {
        sub_000000014534A220(pArg1, (void*)"ucol_swap(formatVersion=4): unknown data at IX_RESERVED8_OFFSET\n", nArg3);
        *pArg5 = 16;
        return 0;
    }
    nLocal10 = 9;
    nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
        pArg1->p40(pArg1, (void*)((long long)pLocal1 + (long long)nLocal11), nArg3, (void*)((long long)pLocal2 + (long long)nLocal11), pArg5);
    nLocal10 = 10;
    nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
    {
        sub_000000014534A220(pArg1, (void*)"ucol_swap(formatVersion=4): unknown data at IX_RESERVED10_OFFSET\n", nArg3);
        *pArg5 = 16;
        return 0;
    }
    nLocal10 = 11;
    nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
        pArg1->p38(pArg1, (void*)((long long)pLocal1 + (long long)nLocal11), nArg3, (void*)((long long)pLocal2 + (long long)nLocal11), pArg5);
    nLocal10 = 12;
    nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
        pArg1->p38(pArg1, (void*)((long long)pLocal1 + (long long)nLocal11), nArg3, (void*)((long long)pLocal2 + (long long)nLocal11), pArg5);
    nLocal10 = 13;
    nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
        pArg1->p30(pArg1, (void*)((long long)pLocal1 + (long long)nLocal11), nArg3, (void*)((long long)pLocal2 + (long long)nLocal11), pArg5);
    nLocal10 = 14;
    nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
        pArg1->p30(pArg1, (void*)((long long)pLocal1 + (long long)nLocal11), nArg3, (void*)((long long)pLocal2 + (long long)nLocal11), pArg5);
    nLocal10 = 15;
    nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
        pArg1->p30(pArg1, (void*)((long long)pLocal1 + (long long)nLocal11), nArg3, (void*)((long long)pLocal2 + (long long)nLocal11), pArg5);
    nLocal10 = 16;
    nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
        pArg1->p30(pArg1, (void*)((long long)pLocal1 + (long long)nLocal11), nArg3, (void*)((long long)pLocal2 + (long long)nLocal11), pArg5);
    nLocal10 = 18;
    nLocal11 = tLocal5.an00[nLocal10];
    nArg3 = tLocal5.an00[nLocal10 + 1] - nLocal11;
    if (nArg3 > 0)
    {
        sub_000000014534A220(pArg1, (void*)"ucol_swap(formatVersion=4): unknown data at IX_RESERVED18_OFFSET\n", nArg3);
        *pArg5 = 16;
        return 0;
    }
    return nLocal9;
}
