// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001442FDEC0
void sub_00000001442FDEC0(void* pArg1, int nArg2, void* pArg3)
{
    short nLocal1 = (short)((short)((unsigned short*)pArg1)[nArg2 * 0] + (short)((unsigned short*)pArg1)[nArg2 + 0]);
    short nLocal2 = (short)((short)((unsigned short*)pArg1)[nArg2 * 0] - (short)((unsigned short*)pArg1)[nArg2 + 0]);
    short nLocal3 = (short)((short)((unsigned short*)pArg1)[nArg2 << 1] + (short)((unsigned short*)pArg1)[nArg2 * 3]);
    short nLocal4 = (short)((short)((unsigned short*)pArg1)[nArg2 << 1] - (short)((unsigned short*)pArg1)[nArg2 * 3]);
    short nLocal5 = (short)((short)((unsigned short*)pArg1)[nArg2 << 2] + (short)((unsigned short*)pArg1)[nArg2 * 5]);
    short nLocal6 = (short)((short)((unsigned short*)pArg1)[nArg2 << 2] - (short)((unsigned short*)pArg1)[nArg2 * 5]);
    short nLocal7 = (short)((short)((unsigned short*)pArg1)[nArg2 * 6] + (short)((unsigned short*)pArg1)[nArg2 * 7]);
    short nLocal8 = (short)((short)((unsigned short*)pArg1)[nArg2 * 6] - (short)((unsigned short*)pArg1)[nArg2 * 7]);
    short nLocal9 = (short)(nLocal1 + nLocal3);
    short nLocal10 = (short)(nLocal2 + nLocal4);
    short nLocal11 = (short)(nLocal1 - nLocal3);
    short nLocal12 = (short)(nLocal2 - nLocal4);
    short nLocal13 = (short)(nLocal5 + nLocal7);
    short nLocal14 = (short)(nLocal6 + nLocal8);
    short nLocal15 = (short)(nLocal5 - nLocal7);
    short nLocal16 = (short)(nLocal6 - nLocal8);
    ((unsigned short*)pArg3)[0] = (unsigned short)(nLocal9 + nLocal13);
    ((unsigned short*)pArg3)[7] = (unsigned short)(nLocal10 + nLocal14);
    ((unsigned short*)pArg3)[3] = (unsigned short)(nLocal11 + nLocal15);
    ((unsigned short*)pArg3)[4] = (unsigned short)(nLocal12 + nLocal16);
    ((unsigned short*)pArg3)[2] = (unsigned short)(nLocal9 - nLocal13);
    ((unsigned short*)pArg3)[6] = (unsigned short)(nLocal10 - nLocal14);
    ((unsigned short*)pArg3)[1] = (unsigned short)(nLocal11 - nLocal15);
    ((unsigned short*)pArg3)[5] = (unsigned short)(nLocal12 - nLocal16);
}
