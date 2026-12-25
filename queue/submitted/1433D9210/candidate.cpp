// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001433DB5C0(void*, void*, int, int);   // 0x00000001433DB5C0

// 0x00000001433D9210
void* sub_00000001433D9210(void* pArg1, unsigned int nArg2)
{
    int nLocal1 = 0;
    char nLocal2 = 0;
    unsigned short aLocal3[2];
    if (nArg2 <= 0xFFFF)
    {
        aLocal3[nLocal1] = *(unsigned short*)&nArg2;
        ++nLocal1;
    }
    else
    {
        if (nArg2 <= 0x10FFFF && nLocal1 + 1 < 2)
        {
            aLocal3[nLocal1] = (unsigned short)(((int)nArg2 >> 10) + 0xD7C0);
            ++nLocal1;
            aLocal3[nLocal1] = (unsigned short)(nArg2 & 1023 | 0xDC00);
            ++nLocal1;
        }
        else
        {
            nLocal2 = 1;
        }
    }
    void* pLocal4 = nLocal2 ? pArg1 : sub_00000001433DB5C0(pArg1, aLocal3, 0, nLocal1);
    return pLocal4;
}
