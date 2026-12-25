// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Object_143266A60 Object_143266A60;
typedef struct Object_143266A60_1 Object_143266A60_1;
typedef struct Object_143266A60_2 Object_143266A60_2;

struct Object_143266A60
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143266A60_1
{
    unsigned int n00;                   // 0x00
};
struct Object_143266A60_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

unsigned char* tt_cmap2_get_subheader(unsigned char*, unsigned int);   // 0x0000000143266740

// 0x0000000143266A60
int sub_0000000143266A60(Object_143266A60* pArg1, Object_143266A60_1* pArg2)
{
    void* pLocal2 = pArg1->p18;
    int nLocal1 = 0;
    unsigned int nLocal3 = 0;
    unsigned int nLocal4 = pArg2->n00 + 1;
    while (nLocal4 < 0x10000)
    {
        void* pLocal5 = tt_cmap2_get_subheader((unsigned char*)pLocal2, nLocal4);
        if (pLocal5)
        {
            Object_143266A60_2* pLocal6 = (Object_143266A60_2*)pLocal5;
            pLocal6 = (Object_143266A60_2*)(&pLocal6->n02);
            unsigned int nLocal7 = (unsigned short)(((unsigned char*)((char*)pLocal6 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal6 - 2))[1]);
            pLocal6 = (Object_143266A60_2*)(&pLocal6->n02);
            unsigned int nLocal8 = (unsigned short)(((unsigned char*)((char*)pLocal6 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal6 - 2))[1]);
            pLocal6 = (Object_143266A60_2*)(&pLocal6->n02);
            int nLocal9 = (short)(unsigned short)(((unsigned char*)((char*)pLocal6 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal6 - 2))[1]);
            int nLocal10 = (unsigned short)(((unsigned char*)pLocal6)[0] << 8 | ((unsigned char*)pLocal6)[1]);
            unsigned int nLocal11 = nLocal4 & 255;
            if (nLocal11 >= nLocal7 + nLocal8 && nLocal4 <= 255)
            {
                nLocal4 = 256;
                continue;
            }
            if (!nLocal10)
            {
                if (nLocal4 == 256)
                {
                    break;
                }
            }
            else
            {
                unsigned int nLocal12;
                if (nLocal11 < nLocal7)
                {
                    nLocal11 = nLocal7;
                    nLocal12 = 0;
                }
                else
                {
                    nLocal12 = nLocal11 - nLocal7;
                }
                pLocal6 = (Object_143266A60_2*)(&((char*)pLocal6)[nLocal10 + nLocal12 * 2]);
                nLocal4 = (nLocal4 & 0xFFFFFF00) + nLocal11;
                for (; nLocal12 < nLocal8; ++nLocal12, ++nLocal4)
                {
                    pLocal6 = (Object_143266A60_2*)(&pLocal6->n02);
                    int nLocal13 = (unsigned short)(((unsigned char*)((char*)pLocal6 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal6 - 2))[1]);
                    if (nLocal13)
                    {
                        nLocal1 = nLocal13 + nLocal9 & 0xFFFF;
                        if (nLocal1)
                        {
                            nLocal3 = nLocal4;
                            goto L_3266D3F;
                        }
                    }
                }
                if (nLocal8)
                {
                    --nLocal4;
                }
            }
        }
        if (nLocal4 <= 255)
        {
            ++nLocal4;
        }
        else
        {
            nLocal4 = (nLocal4 & 0xFFFFFF00) + 256;
        }
    }
L_3266D3F:;
    pArg2->n00 = nLocal3;
    return nLocal1;
}
