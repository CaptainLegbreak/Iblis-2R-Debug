// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14348CC00;
struct Object_14348CC00
{
    unsigned char n00;                  // 0x00
};
struct Interface_14348CC00
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(int);
};

int sub_0000000145347810(void*, void*, int, unsigned int, char);   // 0x0000000145347810

// 0x000000014348CC00
int sub_000000014348CC00(void* pArg1, Object_14348CC00* pArg2, int nArg3)
{
    int nLocal1 = pArg2->n00;
    if ((char)(*(unsigned char*)((char*)&nLocal1 + 0)) >= 0)
    {
        return (char)((Interface_14348CC00*)pArg1)->vf6(nLocal1) ? 1 : -1;
    }
    int nLocal2 = 0;
    int nLocal3 = ((unsigned char*)pArg2)[nLocal2];
    ++nLocal2;
    nLocal1 = nLocal3;
    if (nLocal1 >= 128)
    {
        unsigned char nLocal4;
        unsigned char nLocal5;
        if (nLocal1 > 224 && nLocal1 <= 236 && (nLocal2 + 1 < nArg3 || nArg3 < 0) && (nLocal4 = (unsigned char)(((unsigned char*)pArg2)[nLocal2] - 128), nLocal4 <= 63) && (nLocal5 = (unsigned char)(((unsigned char*)pArg2)[nLocal2 + 1] - 128), nLocal5 <= 63))
        {
            nLocal1 = (unsigned short)(nLocal1 << 12 | nLocal4 << 6 | nLocal5);
            nLocal2 += 2;
        }
        else
        {
            if (nLocal1 < 224 && nLocal1 >= 194 && nLocal2 != nArg3 && (nLocal4 = (unsigned char)(((unsigned char*)pArg2)[nLocal2] - 128), nLocal4 <= 63))
            {
                nLocal1 = (nLocal1 & 31) << 6 | nLocal4;
                ++nLocal2;
            }
            else
            {
                nLocal1 = sub_0000000145347810(pArg2, &nLocal2, nArg3, nLocal1, -3);
            }
        }
    }
    return (char)((Interface_14348CC00*)pArg1)->vf6(nLocal1) ? nLocal2 : -nLocal2;
}
