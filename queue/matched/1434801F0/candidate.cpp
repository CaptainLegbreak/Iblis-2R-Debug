// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90

// 0x00000001434801F0
char sub_00000001434801F0(void* pArg1, int nArg2)
{
    unsigned short nLocal1;
    unsigned char nLocal2;
    if (sub_00000001433DDA90(pArg1, nArg2) == 92 && ((nLocal1 = sub_00000001433DDA90(pArg1, nArg2 + 1), nLocal1 == 112) || nLocal1 == 80))
    {
        nLocal2 = 1;
    }
    else
    {
        nLocal2 = 0;
    }
    return (char)nLocal2;
}
