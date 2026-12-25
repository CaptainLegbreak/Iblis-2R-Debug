// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001433C8210(unsigned char);   // 0x00000001433C8210

// 0x00000001433C8410
int sub_00000001433C8410(unsigned char nArg1, int nArg2, int nArg3)
{
    int nLocal2 = sub_00000001433C8210(nArg1);
    int nLocal1 = (unsigned int)(nArg3 + nLocal2 - 1) / (unsigned int)nLocal2;
    return nLocal1 * nArg2;
}
