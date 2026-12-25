// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* CUNIT_InitUnit(void*, int, int, int, int, int, int, unsigned char);   // 0x00000001403A1A30
void* CreateUnit(unsigned char, int);   // 0x00000001409F6120

// 0x000000014039AB60
void* CUNIT_AllocClientUnit(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    void* pLocal1 = CreateUnit(nArg1, nArg6);
    if (!pLocal1)
    {
        return 0;
    }
    return CUNIT_InitUnit(pLocal1, nArg2, nArg3, nArg4, nArg5, nArg6, nArg7, 0);
}
