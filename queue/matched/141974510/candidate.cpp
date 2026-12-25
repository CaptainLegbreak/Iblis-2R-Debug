// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000141974510
void sub_0000000141974510(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = ((int*)pArg1)[nArg3];
    int nLocal2 = nArg2 / 2;
    --nArg2;
    int nLocal3 = nLocal2;
    while (nArg3 < nLocal3)
    {
        int nLocal4 = nArg3 * 2 + 1;
        if (nLocal4 < nArg2 && ((int*)pArg1)[nLocal4] < ((int*)pArg1)[nLocal4 + 1])
        {
            ++nLocal4;
        }
        if (nLocal1 > ((int*)pArg1)[nLocal4])
        {
            break;
        }
        ((int*)pArg1)[nArg3] = ((int*)pArg1)[nLocal4];
        nArg3 = nLocal4;
    }
    ((int*)pArg1)[nArg3] = nLocal1;
}
