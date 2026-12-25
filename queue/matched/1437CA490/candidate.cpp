// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000140868660(void*, void*);   // 0x0000000140868660

// 0x00000001437CA490
bool sub_00000001437CA490(void* pArg1, void* pArg2)
{
    if (!pArg1)
    {
        if (pArg2)
        {
            return false;
        }
    }
    else
    {
        if (pArg2 && !sub_0000000140868660(pArg1, pArg2))
        {
            return false;
        }
    }
    return true;
}
