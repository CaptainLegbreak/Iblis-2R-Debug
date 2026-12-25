// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B8A1540[];   // 0x000000014B8A1540
// iblis: differs only its bytes are used here
extern char g_000000014B8A1810[];   // 0x000000014B8A1810
// iblis: differs only its bytes are used here

// 0x00000001443DA280
void* sub_00000001443DA280(void* pArg1, int nArg2, void* pArg3, int nArg4, unsigned int nArg5, unsigned int nArg6)
{
    void* pLocal1 = 0;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3;
    int nLocal9;
    for (; nLocal2 + 16 <= nArg6; nLocal2 += 16)
    {
        nLocal3 = 0;
        for (; nLocal3 + 16 <= nArg5; nLocal3 += 16)
        {
            unsigned int nLocal4;
            ((void (*)(void*, int, void*, int, void*))((void*)(*(long long*)g_000000014B8A1540)))(&((char*)pArg1)[nLocal3], nArg2, &((char*)pArg3)[nLocal3], nArg4, &nLocal4);
            pLocal1 = &((char*)pLocal1)[nLocal4];
        }
        if (nLocal3 < nArg5)
        {
            void* pLocal5 = pArg1;
            void* pLocal6 = pArg3;
            unsigned int nLocal7 = 0;
            for (; nLocal7 < 16; ++nLocal7)
            {
                unsigned int nLocal8 = nLocal3;
                for (; nLocal8 < nArg5; ++nLocal8)
                {
                    nLocal9 = ((unsigned char*)pLocal5)[nLocal8] - ((unsigned char*)pLocal6)[nLocal8];
                    pLocal1 = &((char*)pLocal1)[nLocal9 * nLocal9];
                }
                pLocal5 = &((char*)pLocal5)[nArg2];
                pLocal6 = &((char*)pLocal6)[nArg4];
            }
        }
        pArg1 = &((char*)pArg1)[nArg2 * 16];
        pArg3 = &((char*)pArg3)[nArg4 * 16];
    }
    for (; nLocal2 < nArg6; ++nLocal2)
    {
        nLocal3 = 0;
        for (; nLocal3 < nArg5; ++nLocal3)
        {
            nLocal9 = ((unsigned char*)pArg1)[nLocal3] - ((unsigned char*)pArg3)[nLocal3];
            pLocal1 = &((char*)pLocal1)[nLocal9 * nLocal9];
        }
        pArg1 = &((char*)pArg1)[nArg2];
        pArg3 = &((char*)pArg3)[nArg4];
    }
    ((void (*)())((void*)(*(long long*)g_000000014B8A1810)))();
    return pLocal1;
}
