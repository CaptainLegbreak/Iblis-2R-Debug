// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93EF0;
struct stbi__context;
struct stbi__gif;
struct Object_143BAB630;
struct Object_143BAB630_1;
struct Object_143BAB630_2;
struct Object_143BAB630_1
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_143BAB630
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x824];
    Object_143BAB630_1 a834[1];
};
struct Object_143BAB630_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};

int sub_0000000143B98930(void*);   // 0x0000000143B98930
bool sub_0000000143B99D20(Object_143B93EF0*);   // 0x0000000143B99D20
void stbi__skip(stbi__context*, int);   // 0x0000000143B99E60
void stbi__out_gif_code(stbi__gif*, unsigned short);   // 0x0000000143BAB390

// 0x0000000143BAB630
void* sub_0000000143BAB630(void* pArg1, Object_143BAB630* pArg2)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
    if (nLocal1 > 12)
    {
        return 0;
    }
    int nLocal2 = 1 << nLocal1;
    int nLocal3 = 1;
    int nLocal4 = nLocal1 + 1;
    int nLocal5 = (1 << nLocal4) - 1;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    for (; nLocal8 < nLocal2; ++nLocal8)
    {
        pArg2->a834[nLocal8].n00 = -1;
        pArg2->a834[nLocal8].n02 = *(unsigned char*)((char*)&nLocal8 + 0);
        pArg2->a834[nLocal8].n03 = *(unsigned char*)((char*)&nLocal8 + 0);
    }
    int nLocal9 = nLocal2 + 2;
    int nLocal10 = -1;
    int nLocal11 = 0;
    for (;;)
    {
        if (nLocal7 < nLocal4)
        {
            if (!nLocal11)
            {
                nLocal11 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                if (!nLocal11)
                {
                    return pArg2->p08;
                }
            }
            --nLocal11;
            nLocal6 |= sub_0000000143B99D20((Object_143B93EF0*)pArg1) << nLocal7;
            nLocal7 += 8;
        }
        else
        {
            int nLocal12 = nLocal6 & nLocal5;
            nLocal6 >>= nLocal4;
            nLocal7 -= nLocal4;
            if (nLocal12 == nLocal2)
            {
                nLocal4 = nLocal1 + 1;
                nLocal5 = (1 << nLocal4) - 1;
                nLocal9 = nLocal2 + 2;
                nLocal10 = -1;
                nLocal3 = 0;
            }
            else
            {
                if (nLocal12 == nLocal2 + 1)
                {
                    stbi__skip((stbi__context*)pArg1, nLocal11);
                    while ((nLocal11 = sub_0000000143B99D20((Object_143B93EF0*)pArg1), nLocal11 > 0))
                    {
                        stbi__skip((stbi__context*)pArg1, nLocal11);
                    }
                    return pArg2->p08;
                }
                else
                {
                    if (nLocal12 <= nLocal9)
                    {
                        if (nLocal3)
                        {
                            return (void*)(long long)(sub_0000000143B98930((void*)"no clear code") ? 0 : 0);
                        }
                        if (nLocal10 >= 0)
                        {
                            void* pLocal13 = &pArg2->a834[nLocal9];
                            ++nLocal9;
                            Object_143BAB630_2* pLocal14 = (Object_143BAB630_2*)pLocal13;
                            if (nLocal9 > 0x2000)
                            {
                                return (void*)(long long)(sub_0000000143B98930((void*)"too many codes") ? 0 : 0);
                            }
                            pLocal14->n00 = *(unsigned short*)((char*)&nLocal10 + 0);
                            pLocal14->n02 = pArg2->a834[nLocal10].n02;
                            pLocal14->n03 = nLocal12 == nLocal9 ? pLocal14->n02 : pArg2->a834[nLocal12].n02;
                        }
                        else
                        {
                            if (nLocal12 == nLocal9)
                            {
                                return (void*)(long long)(sub_0000000143B98930((void*)"illegal code in raster") ? 0 : 0);
                            }
                        }
                        stbi__out_gif_code((stbi__gif*)pArg2, *(unsigned short*)((char*)&nLocal12 + 0));
                        if (!(nLocal9 & nLocal5) && nLocal9 <= 0xFFF)
                        {
                            ++nLocal4;
                            nLocal5 = (1 << nLocal4) - 1;
                        }
                        nLocal10 = nLocal12;
                    }
                    else
                    {
                        return (void*)(long long)(sub_0000000143B98930((void*)"illegal code in raster") ? 0 : 0);
                    }
                }
            }
        }
    }
}
