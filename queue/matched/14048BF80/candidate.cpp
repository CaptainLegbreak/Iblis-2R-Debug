// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned char sub_000000014048B910(void*, void**, void**);   // 0x000000014048B910

// 0x000000014048BF80
void* sub_000000014048BF80(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_000000014048B910(pArg4, (void**)pArg1, (void**)pArg2))
    {
        if (sub_000000014048B910(pArg4, (void**)pArg2, (void**)pArg3))
        {
            return pArg2;
        }
        else
        {
            if (sub_000000014048B910(pArg4, (void**)pArg1, (void**)pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg1;
            }
        }
    }
    else
    {
        if (sub_000000014048B910(pArg4, (void**)pArg1, (void**)pArg3))
        {
            return pArg1;
        }
        else
        {
            if (sub_000000014048B910(pArg4, (void**)pArg2, (void**)pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg2;
            }
        }
    }
}
