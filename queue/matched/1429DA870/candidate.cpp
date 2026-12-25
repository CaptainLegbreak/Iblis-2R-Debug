// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001429DA870
void sub_00000001429DA870(void* pArg1, float fArg2)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 256; ++nLocal1)
    {
        unsigned int nLocal2 = (unsigned int)(long long)((float)nLocal1 * fArg2);
        int nLocal3;
        if (nLocal2 > 255)
        {
            nLocal3 = 255;
        }
        else
        {
            nLocal3 = nLocal2 & 255;
        }
        ((unsigned char*)pArg1)[nLocal1] = *(unsigned char*)((char*)&nLocal3 + 0);
    }
}
