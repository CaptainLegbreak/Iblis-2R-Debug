// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149D5F950[];   // 0x0000000149D5F950
extern short g_0000000149D5F964;   // 0x0000000149D5F964

// 0x00000001404BDA90
bool sub_00000001404BDA90(unsigned short nArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (unsigned short)g_0000000149D5F964; ++nLocal1)
    {
        if (((unsigned short*)g_0000000149D5F950)[nLocal1] == nArg1)
        {
            return false;
        }
    }
    return true;
}
