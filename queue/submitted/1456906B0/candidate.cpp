// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_000000014B89D0CB;   // 0x000000014B89D0CB
void sub_0000000145690C10(void*, void*, int, void*);   // 0x0000000145690C10

// 0x00000001456906B0
bool sub_00000001456906B0(void* pArg1, int nArg2)
{
    if (!g_000000014B89D0CB)
    {
        return true;
    }
    int nLocal1 = 0;
    sub_0000000145690C10((void*)"", pArg1, nArg2, &nLocal1);
    return nLocal1 == nArg2;
}
