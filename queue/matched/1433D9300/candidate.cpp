// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001433DB0B0(void*, int, int, void*, int, int);   // 0x00000001433DB0B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001433D9300
void sub_00000001433D9300(void* pArg1, int nArg2, int nArg3, unsigned int nArg4)
{
    int nLocal1 = 0;
    char nLocal2 = 0;
    unsigned short aLocal3[2];
    if (nArg4 <= 0xFFFF)
    {
        aLocal3[nLocal1] = *(unsigned short*)&nArg4;
        ++nLocal1;
    }
    else
    {
        if (nArg4 <= 0x10FFFF && nLocal1 + 1 < 2)
        {
            aLocal3[nLocal1] = (unsigned short)(((int)nArg4 >> 10) + 0xD7C0);
            ++nLocal1;
            aLocal3[nLocal1] = (unsigned short)(nArg4 & 1023 | 0xDC00);
            ++nLocal1;
        }
        else
        {
            nLocal2 = 1;
        }
    }
    sub_00000001433DB0B0(pArg1, nArg2, nArg3, aLocal3, 0, nLocal2 ? 0 : nLocal1);
}
