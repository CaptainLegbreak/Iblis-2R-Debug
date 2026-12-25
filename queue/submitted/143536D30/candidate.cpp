// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_0000000148211C53;   // 0x0000000148211C53
extern int g_000000014826FEB8;   // 0x000000014826FEB8
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143507050(void*);   // 0x0000000143507050
void sub_00000001435362D0(void*, int, unsigned char);   // 0x00000001435362D0
int sub_0000000143537270(void*);   // 0x0000000143537270
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void* bcGetFileSize(void*);   // 0x0000000143791470
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0
int bcInternalResult(int);   // 0x00000001437C57A0

// 0x0000000143536D30
int sub_0000000143536D30(void* pArg1, void* pArg2)
{
    void* pLocal7;
    sub_00000001437905E0(&pLocal7);
    int nLocal8 = sub_0000000143791140(&pLocal7, pArg1, 2, 0);
    int nLocal9 = nLocal8;
    if (!sub_000000014033AD30(&nLocal9))
    {
        int nLocal1 = nLocal9;
        sub_0000000143790650(&pLocal7);
        return nLocal1;
    }
    void* pLocal10 = bcGetFileSize(&pLocal7);
    if (!pLocal10)
    {
        int nLocal11 = bcInternalResult(2);
        int nLocal2 = nLocal11;
        sub_0000000143790650(&pLocal7);
        return nLocal2;
    }
    if (pLocal10 > (void*)0xFFFFFFFFLL)
    {
        int nLocal12 = bcInternalResult(1);
        int nLocal3 = nLocal12;
        sub_0000000143790650(&pLocal7);
        return nLocal3;
    }
    sub_00000001435362D0(pArg2, *(int*)((char*)&pLocal10 + 0), g_0000000148211C53);
    int nLocal13 = 0;
    int nLocal14 = bcReadFile(&pLocal7, sub_0000000143507050(pArg2), sub_0000000143537270(pArg2), &nLocal13);
    nLocal9 = nLocal14;
    if (!sub_000000014033AD30(&nLocal9))
    {
        int nLocal4 = nLocal9;
        sub_0000000143790650(&pLocal7);
        return nLocal4;
    }
    if (nLocal13 != sub_0000000143537270(pArg2))
    {
        int nLocal15 = bcInternalResult(1);
        int nLocal5 = nLocal15;
        sub_0000000143790650(&pLocal7);
        return nLocal5;
    }
    int nLocal6 = g_000000014826FEB8;
    sub_0000000143790650(&pLocal7);
    return nLocal6;
}
