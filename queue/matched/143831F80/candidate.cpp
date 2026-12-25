// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000143832380(void*, unsigned char);   // 0x0000000143832380
unsigned short sub_0000000143838DF0(void*);   // 0x0000000143838DF0

// 0x0000000143831F80
void sub_0000000143831F80(void* pArg1, unsigned short nArg2)
{
    unsigned short nLocal1 = sub_0000000143838DF0(&nArg2);
    int nLocal2 = 15;
    for (; nLocal2 >= 0; --nLocal2)
    {
        sub_0000000143832380(pArg1, nLocal1 >> nLocal2 & 1 ? (unsigned char)49 : (unsigned char)48);
        if (nLocal2 == 15 || nLocal2 == 10)
        {
            sub_0000000143832380(pArg1, 32);
        }
    }
}
