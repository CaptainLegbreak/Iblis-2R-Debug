

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001441D2270
void sub_00000001441D2270(void* pArg1, unsigned int nArg2, int nArg3, void* pArg4)
{
    int nLocal1 = nArg2;
    switch (nArg3)
    {
    case 0:
        memcpy(pArg4, pArg1, (unsigned long long)nArg2 << 2);
        return;
        int nLocal2;
    case 1:
    {
        nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            ((int*)pArg4)[nLocal2] = ((int*)pArg1)[nLocal2] + ((int*)pArg4)[nLocal2 - 1];
        }
        break;
    }
    case 2:
    {
        nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            ((int*)pArg4)[nLocal2] = ((int*)pArg1)[nLocal2] + ((int*)pArg4)[nLocal2 - 1] * 2 - ((int*)pArg4)[nLocal2 - 2];
        }
        break;
    }
    case 3:
    {
        nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            ((int*)pArg4)[nLocal2] = ((int*)pArg1)[nLocal2] + ((((int*)pArg4)[nLocal2 - 1] - ((int*)pArg4)[nLocal2 - 2]) * 2 + (((int*)pArg4)[nLocal2 - 1] - ((int*)pArg4)[nLocal2 - 2])) + ((int*)pArg4)[nLocal2 - 3];
        }
        break;
    }
    case 4:
    {
        nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            ((int*)pArg4)[nLocal2] = ((int*)pArg1)[nLocal2] + (((int*)pArg4)[nLocal2 - 1] + ((int*)pArg4)[nLocal2 - 3]) * 4 - (((int*)pArg4)[nLocal2 - 2] * 4 + (((int*)pArg4)[nLocal2 - 2] << 1)) - ((int*)pArg4)[nLocal2 - 4];
        }
    }
    }
}
