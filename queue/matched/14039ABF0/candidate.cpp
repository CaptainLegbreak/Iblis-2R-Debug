// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void* CUNIT_InitUnit(void*, int, int, int, int, int, int, unsigned char);   // 0x00000001403A1A30
// iblis: differs the types here are placeholders, and the code is the same
void* CreateUnit(unsigned char, int);   // 0x00000001409F6120
void sub_00000001409FC4B0(UNIT*, void*);   // 0x00000001409FC4B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014039ABF0
void* sub_000000014039ABF0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    void* pLocal1 = CreateUnit(nArg1, 0);
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = CUNIT_InitUnit(pLocal1, nArg2, nArg3, nArg4, nArg5, 0, 0, 0);
    if (pLocal2)
    {
        sub_00000001409FC4B0((UNIT*)pLocal2, pArg6);
    }
    return pLocal2;
}
