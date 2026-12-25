// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000148A4A170[];   // 0x0000000148A4A170
extern char g_0000000148A4A370[];   // 0x0000000148A4A370
extern char g_0000000148A4A570[];   // 0x0000000148A4A570
extern char g_0000000148A4A770[];   // 0x0000000148A4A770

// 0x00000001444F8360
void* sub_00000001444F8360(int nArg1, int nArg2)
{
    int nLocal1 = nArg2 * 16;
    if (nLocal1 >= nArg1 * 16)
    {
        return (void*)"";
    }
    else
    {
        if (nLocal1 >= nArg1 * 13)
        {
            return g_0000000148A4A770;
        }
        else
        {
            if (nLocal1 >= nArg1 * 11)
            {
                return g_0000000148A4A570;
            }
            else
            {
                if (nLocal1 >= nArg1 * 9)
                {
                    return g_0000000148A4A370;
                }
                else
                {
                    return g_0000000148A4A170;
                }
            }
        }
    }
}
