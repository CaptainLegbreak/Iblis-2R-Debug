// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001441D4030
void sub_00000001441D4030(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg4; ++nLocal1)
    {
        ((float*)pArg3)[nLocal1] = (float)((int*)pArg1)[nLocal1] * ((float*)pArg2)[nLocal1];
    }
}
