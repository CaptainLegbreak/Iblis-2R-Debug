// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143953800
void sub_0000000143953800(void* pArg1, void* pArg2)
{
    ((unsigned short*)pArg2)[0] = (unsigned short)(((unsigned char*)pArg1)[0] << 8 | ((unsigned char*)pArg1)[1]);
    unsigned short nLocal1 = (unsigned short)(((unsigned char*)pArg1)[2] >> 2);
    unsigned short nLocal2 = (unsigned short)(32 << nLocal1);
    ((unsigned short*)pArg2)[4] = (unsigned short)(((unsigned short*)pArg2)[0] + (((((unsigned char*)pArg1)[2] << 4 | ((unsigned char*)pArg1)[3] >> 4) & 63) << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[8] = (unsigned short)(((unsigned short*)pArg2)[4] + (((((unsigned char*)pArg1)[3] << 2 | ((unsigned char*)pArg1)[4] >> 6) & 63) << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[12] = (unsigned short)(((unsigned short*)pArg2)[8] + ((((unsigned char*)pArg1)[4] & 63) << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[1] = (unsigned short)(((unsigned short*)pArg2)[0] + (((unsigned char*)pArg1)[5] >> 2 << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[5] = (unsigned short)(((unsigned short*)pArg2)[4] + (((((unsigned char*)pArg1)[5] << 4 | ((unsigned char*)pArg1)[6] >> 4) & 63) << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[9] = (unsigned short)(((unsigned short*)pArg2)[8] + (((((unsigned char*)pArg1)[6] << 2 | ((unsigned char*)pArg1)[7] >> 6) & 63) << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[13] = (unsigned short)(((unsigned short*)pArg2)[12] + ((((unsigned char*)pArg1)[7] & 63) << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[2] = (unsigned short)(((unsigned short*)pArg2)[1] + (((unsigned char*)pArg1)[8] >> 2 << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[6] = (unsigned short)(((unsigned short*)pArg2)[5] + (((((unsigned char*)pArg1)[8] << 4 | ((unsigned char*)pArg1)[9] >> 4) & 63) << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[10] = (unsigned short)(((unsigned short*)pArg2)[9] + (((((unsigned char*)pArg1)[9] << 2 | ((unsigned char*)pArg1)[10] >> 6) & 63) << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[14] = (unsigned short)(((unsigned short*)pArg2)[13] + ((((unsigned char*)pArg1)[10] & 63) << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[3] = (unsigned short)(((unsigned short*)pArg2)[2] + (((unsigned char*)pArg1)[11] >> 2 << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[7] = (unsigned short)(((unsigned short*)pArg2)[6] + (((((unsigned char*)pArg1)[11] << 4 | ((unsigned char*)pArg1)[12] >> 4) & 63) << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[11] = (unsigned short)(((unsigned short*)pArg2)[10] + (((((unsigned char*)pArg1)[12] << 2 | ((unsigned char*)pArg1)[13] >> 6) & 63) << nLocal1) - nLocal2);
    ((unsigned short*)pArg2)[15] = (unsigned short)(((unsigned short*)pArg2)[14] + ((((unsigned char*)pArg1)[13] & 63) << nLocal1) - nLocal2);
    int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        if (((unsigned short*)pArg2)[nLocal3] & 0x8000)
        {
            ((unsigned short*)pArg2)[nLocal3] = (unsigned short)(((unsigned short*)pArg2)[nLocal3] & 0x7FFF);
        }
        else
        {
            ((unsigned short*)pArg2)[nLocal3] = (unsigned short)(~((unsigned short*)pArg2)[nLocal3]);
        }
    }
}
