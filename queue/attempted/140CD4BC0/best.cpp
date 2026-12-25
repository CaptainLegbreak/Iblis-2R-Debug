struct Context_140CD4BC0
{
    void* p00;
    void* p08;
    void* p10;
    void* p18;
};

void* SUNIT_GetServerUnit(void* ptGame, int nArg2, int nArg3);   // 0x0000000140C99C80
// iblis: differs this caller passes the game pointer through void*
bool sub_0000000140C6BB50(void* pArg1);   // 0x0000000140C6BB50
// iblis: differs this caller passes the unit pointer through void*
int sub_0000000140CD4390(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140CD4390
void* sub_0000000140D02090(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140D02090
int sub_0000000140D2D300(void* pArg1);   // 0x0000000140D2D300
// iblis: differs this caller passes the context through a plain pointer

// 0x0000000140CD4BC0
int sub_0000000140CD4BC0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned long long nLocal1 = 1;
    int anIds[1] = { nArg3 };
    void* pUnit = SUNIT_GetServerUnit(pArg1, 4, anIds[0]);
    int nCount = 0;
    for (unsigned int i = 0; i < (unsigned int)nArg6; ++i)
    {
        if (!sub_0000000140C6BB50(pUnit))
            break;
        int nResult = sub_0000000140CD4390(pArg1, pArg2, nArg3, nArg4, nArg5);
        if (nResult != 0)
            break;
        ++nCount;
    }
    if (nCount == 0)
    {
        Context_140CD4BC0 tContext;
        return sub_0000000140D2D300(sub_0000000140D02090(&tContext, &pArg1, &pArg2, &nArg3, &nArg4));
    }
    return 0;
}
