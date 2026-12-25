// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001404B4690
int sub_00000001404B4690(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 10; ++nLocal1)
    {
        if (!((int*)pArg1)[nLocal1])
        {
            return 0;
        }
        if (((int*)pArg1)[nLocal1] == nArg2)
        {
            return 1;
        }
    }
    return 0;
}
