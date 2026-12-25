// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_000000014299C340(void*);   // 0x000000014299C340
void sub_00000001429E4BD0(void*, void*, void*, int, float, float, float, float, int, int, int, void*);   // 0x00000001429E4BD0
void* sub_00000001429E57E0(void*, int, float, void*, void*, void*);   // 0x00000001429E57E0

// 0x00000001429DD4B0
void sub_00000001429DD4B0(void* pArg1, float fArg2, void* pArg3, int nArg4, float fArg5, float fArg6, float fArg7, float fArg8, int nArg9, int nArg10, int nArg11, void* pArg12)
{
    float fLocal1 = fArg5 > fArg6 ? fArg6 : fArg5;
    int nLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = sub_00000001429E57E0(pArg3, nArg4, fArg2 / fLocal1, &pLocal3, &nLocal2, pArg12);
    if (pLocal4)
    {
        sub_00000001429E4BD0(pArg1, pLocal4, pLocal3, nLocal2, fArg5, fArg6, fArg7, fArg8, nArg9, nArg10, nArg11, pArg12);
        sub_000000014299C340(pLocal3);
        sub_000000014299C340(pLocal4);
    }
}
