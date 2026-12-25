// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001433D4F90
unsigned int sub_00000001433D4F90(unsigned int nArg1)
{
    nArg1 -= nArg1 >> 1 & 0x55555555;
    nArg1 = (nArg1 & 0x33333333) + (nArg1 >> 2 & 0x33333333);
    nArg1 = nArg1 + (nArg1 >> 4) & 0xF0F0F0F;
    return nArg1 * 0x1010101 >> 24;
}
