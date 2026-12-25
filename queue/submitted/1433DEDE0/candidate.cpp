// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001433DF060(void*, void*, int);   // 0x00000001433DF060

// 0x00000001433DEDE0
bool sub_00000001433DEDE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    if (pLocal1 == pLocal2)
    {
        return true;
    }
    if (!pLocal1 || !pLocal2)
    {
        return false;
    }
    return !(char)sub_00000001433DF060(pLocal1, pLocal2, 0) ? true : false;
}
