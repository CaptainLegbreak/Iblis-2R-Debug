// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned short sub_0000000143838DF0(void*);   // 0x0000000143838DF0

// 0x00000001438320A0
void sub_00000001438320A0(void* pArg1, unsigned short nArg2)
{
    unsigned short nLocal1 = sub_0000000143838DF0(&nArg2);
    int nLocal2 = 15;
    int nLocal3 = 0;
    for (; nLocal2 >= 0; --nLocal2, ++nLocal3)
    {
        ((unsigned char*)pArg1)[nLocal3] = nLocal1 >> nLocal2 & 1 ? (unsigned char)49 : (unsigned char)48;
        if (nLocal2 == 15 || nLocal2 == 10)
        {
            ++nLocal3;
            ((unsigned char*)pArg1)[nLocal3] = 32;
        }
    }
    ((unsigned char*)pArg1)[18] = 0;
}
