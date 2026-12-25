// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001443A1870
void sub_00000001443A1870(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg7; ++nLocal1)
    {
        void* pLocal2 = pArg1;
        void* pLocal3 = pArg2;
        int nLocal4 = 0;
        unsigned char nLocal9;
        for (; nLocal4 < nArg5; ++nLocal4)
        {
            unsigned char nLocal5 = ((unsigned char*)pLocal2)[nLocal4 - nArg3 * 2];
            unsigned char nLocal6 = ((unsigned char*)pLocal2)[nLocal4 - nArg3];
            unsigned char nLocal7 = ((unsigned char*)pLocal2)[nLocal4 + nArg3];
            unsigned char nLocal8 = ((unsigned char*)pLocal2)[nLocal4 + nArg3 * 2];
            nLocal9 = ((unsigned char*)pLocal2)[nLocal4];
            if (sub_0000000143AAECE0(nLocal9 - nLocal5) < ((unsigned char*)pArg6)[nLocal4] && sub_0000000143AAECE0(nLocal9 - nLocal6) < ((unsigned char*)pArg6)[nLocal4] && sub_0000000143AAECE0(nLocal9 - nLocal7) < ((unsigned char*)pArg6)[nLocal4] && sub_0000000143AAECE0(nLocal9 - nLocal8) < ((unsigned char*)pArg6)[nLocal4])
            {
                unsigned char nLocal10 = (unsigned char)(nLocal5 + nLocal6 + 1 >> 1);
                unsigned char nLocal11 = (unsigned char)(nLocal8 + nLocal7 + 1 >> 1);
                unsigned char nLocal12 = (unsigned char)(nLocal10 + nLocal11 + 1 >> 1);
                nLocal9 = (unsigned char)(nLocal12 + nLocal9 + 1 >> 1);
            }
            ((unsigned char*)pLocal3)[nLocal4] = nLocal9;
        }
        pLocal2 = pArg2;
        pLocal3 = pArg2;
        ((unsigned char*)pLocal2)[-1] = ((unsigned char*)pLocal2)[0];
        ((unsigned char*)pLocal2)[-2] = ((unsigned char*)pLocal2)[-1];
        ((unsigned char*)pLocal2)[nArg5 + 1] = ((unsigned char*)pLocal2)[nArg5 - 1];
        ((unsigned char*)pLocal2)[nArg5] = ((unsigned char*)pLocal2)[nArg5 + 1];
        nLocal4 = 0;
        unsigned char aLocal16[4];
        for (; nLocal4 < nArg5; ++nLocal4)
        {
            nLocal9 = ((unsigned char*)pLocal2)[nLocal4];
            if (sub_0000000143AAECE0(nLocal9 - ((unsigned char*)pLocal2)[nLocal4 - 2]) < ((unsigned char*)pArg6)[nLocal4] && sub_0000000143AAECE0(nLocal9 - ((unsigned char*)pLocal2)[nLocal4 - 1]) < ((unsigned char*)pArg6)[nLocal4] && sub_0000000143AAECE0(nLocal9 - ((unsigned char*)pLocal2)[nLocal4 + 1]) < ((unsigned char*)pArg6)[nLocal4] && sub_0000000143AAECE0(nLocal9 - ((unsigned char*)pLocal2)[nLocal4 + 2]) < ((unsigned char*)pArg6)[nLocal4])
            {
                unsigned char nLocal13 = (unsigned char)(((unsigned char*)pLocal2)[nLocal4 - 2] + ((unsigned char*)pLocal2)[nLocal4 - 1] + 1 >> 1);
                unsigned char nLocal14 = (unsigned char)(((unsigned char*)pLocal2)[nLocal4 + 2] + ((unsigned char*)pLocal2)[nLocal4 + 1] + 1 >> 1);
                unsigned char nLocal15 = (unsigned char)(nLocal13 + nLocal14 + 1 >> 1);
                nLocal9 = (unsigned char)(nLocal15 + nLocal9 + 1 >> 1);
            }
            aLocal16[nLocal4 & 3] = nLocal9;
            if (nLocal4 >= 2)
            {
                ((unsigned char*)pLocal3)[nLocal4 - 2] = aLocal16[nLocal4 - 2 & 3];
            }
        }
        ((unsigned char*)pLocal3)[nLocal4 - 2] = aLocal16[nLocal4 - 2 & 3];
        ((unsigned char*)pLocal3)[nLocal4 - 1] = aLocal16[nLocal4 - 1 & 3];
        pArg1 = &((char*)pArg1)[nArg3];
        pArg2 = &((char*)pArg2)[nArg4];
    }
}
