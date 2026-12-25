// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000143832380(void*, unsigned char);   // 0x0000000143832380

// 0x0000000143832010
void sub_0000000143832010(void* pArg1, float fArg2)
{
    float fLocal1 = fArg2;
    int nLocal2 = 31;
    for (; nLocal2 >= 0; --nLocal2)
    {
        sub_0000000143832380(pArg1, (unsigned int)(*(int*)&fLocal1) >> nLocal2 & 1 ? (unsigned char)49 : (unsigned char)48);
        if (nLocal2 == 31 || nLocal2 == 23)
        {
            sub_0000000143832380(pArg1, 32);
        }
    }
}
