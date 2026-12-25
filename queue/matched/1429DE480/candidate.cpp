// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001429DE020(unsigned char*);   // 0x00000001429DE020
int sub_00000001429DE0A0(void*);   // 0x00000001429DE0A0

// 0x00000001429DE480
int sub_00000001429DE480(void* pArg1, unsigned int nArg2, void* pArg3)
{
    int nLocal1 = (unsigned short)sub_00000001429DE020((unsigned char*)((char*)pArg1 + nArg2 + 4));
    int nLocal2 = nArg2 + 12;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal1; ++nLocal3)
    {
        unsigned int nLocal4 = nLocal2 + nLocal3 * 16;
        if (((unsigned char*)(&((char*)pArg1)[nLocal4]))[0] == (char)((unsigned char*)pArg3)[0] && ((unsigned char*)(&((char*)pArg1)[nLocal4]))[1] == (char)((unsigned char*)pArg3)[1] && ((unsigned char*)(&((char*)pArg1)[nLocal4]))[2] == (char)((unsigned char*)pArg3)[2] && ((unsigned char*)(&((char*)pArg1)[nLocal4]))[3] == (char)((unsigned char*)pArg3)[3])
        {
            return sub_00000001429DE0A0((char*)pArg1 + nLocal4 + 8);
        }
    }
    return 0;
}
