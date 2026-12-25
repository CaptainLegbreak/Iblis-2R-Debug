// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143529E00
void sub_0000000143529E00(unsigned long long nArg1, void* pArg2)
{
    int nLocal1 = 7;
    for (; nLocal1 >= 0; --nLocal1)
    {
        ((unsigned char*)pArg2)[nLocal1] = *(unsigned char*)&nArg1;
        nArg1 = nArg1 >> 8;
    }
}
