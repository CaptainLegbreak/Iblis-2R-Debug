// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001439E8B20(void*, void*, int, int);   // 0x00000001439E8B20

// 0x00000001439E8810
bool sub_00000001439E8810(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = pArg2;
    while (nArg3 > 0)
    {
        int nLocal2 = sub_00000001439E8B20(pArg1, pLocal1, nArg3, nArg4);
        if (nLocal2 <= 0)
        {
            return false;
        }
        nArg3 -= nLocal2;
        pLocal1 = &((char*)pLocal1)[nLocal2];
    }
    return true;
}
