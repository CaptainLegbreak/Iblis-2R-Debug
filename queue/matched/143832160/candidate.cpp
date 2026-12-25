// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143832160
void sub_0000000143832160(void* pArg1, float fArg2)
{
    float fLocal1 = fArg2;
    int nLocal2 = 31;
    int nLocal3 = 0;
    for (; nLocal2 >= 0; --nLocal2, ++nLocal3)
    {
        ((unsigned char*)pArg1)[nLocal3] = (unsigned int)(*(int*)&fLocal1) >> nLocal2 & 1 ? (unsigned char)49 : (unsigned char)48;
        if (nLocal2 == 31 || nLocal2 == 23)
        {
            ++nLocal3;
            ((unsigned char*)pArg1)[nLocal3] = 32;
        }
    }
    ((unsigned char*)pArg1)[34] = 0;
}
