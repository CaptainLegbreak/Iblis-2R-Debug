// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F7AD00;
struct Object_144F7AD00_1;
struct Object_144F7AD00_2;
struct Object_144F7AD00
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
    char _unk0x80[0x12C];
    int n1AC;                           // 0x1AC
};
struct Object_144F7AD00_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F7AD00_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern unsigned char _pcre_utf8_table4[];   // 0x000000014935DF20
int sub_0000000144F794C0(int);   // 0x0000000144F794C0

extern Object_144F7AD00_2 _pcre_ucd_records[];   // 0x000000014935F330
// iblis: differs the types here are placeholders, and the code is the same
extern unsigned char _pcre_ucd_stage1[];   // 0x00000001493609B0

// 0x0000000144F7AD00
unsigned int sub_0000000144F7AD00(Object_144F7AD00* pArg1, Object_144F7AD00_1* pArg2)
{
    int nLocal1;
    int nLocal2;
    if (pArg1->n1AC)
    {
        nLocal1 = pArg2->n00;
        if ((unsigned int)nLocal1 >= 192)
        {
            if (!(nLocal1 & 32))
            {
                nLocal1 = (nLocal1 & 31) << 6 | ((unsigned char*)pArg2)[1] & 63;
            }
            else
            {
                if (!(nLocal1 & 16))
                {
                    nLocal1 = (nLocal1 & 15) << 12 | (((unsigned char*)pArg2)[1] & 63) << 6 | ((unsigned char*)pArg2)[2] & 63;
                }
                else
                {
                    if (!(nLocal1 & 8))
                    {
                        nLocal1 = (nLocal1 & 7) << 18 | (((unsigned char*)pArg2)[1] & 63) << 12 | (((unsigned char*)pArg2)[2] & 63) << 6 | ((unsigned char*)pArg2)[3] & 63;
                    }
                    else
                    {
                        if (!(nLocal1 & 4))
                        {
                            nLocal1 = (nLocal1 & 3) << 24 | (((unsigned char*)pArg2)[1] & 63) << 18 | (((unsigned char*)pArg2)[2] & 63) << 12 | (((unsigned char*)pArg2)[3] & 63) << 6 | ((unsigned char*)pArg2)[4] & 63;
                        }
                        else
                        {
                            nLocal1 = (nLocal1 & 1) << 30 | (((unsigned char*)pArg2)[1] & 63) << 24 | (((unsigned char*)pArg2)[2] & 63) << 18 | (((unsigned char*)pArg2)[3] & 63) << 12 | (((unsigned char*)pArg2)[4] & 63) << 6 | ((unsigned char*)pArg2)[5] & 63;
                        }
                    }
                }
            }
        }
        if ((unsigned int)nLocal1 <= 127)
        {
            nLocal2 = ((unsigned char*)pArg1->p78)[(unsigned int)nLocal1];
        }
        else
        {
            int nLocal3 = _pcre_ucd_stage1[nLocal1 / 128] * 128;
            nLocal2 = nLocal1 + _pcre_ucd_records[(unsigned int)((unsigned short*)((void*)""))[nLocal3 + nLocal1 % 128]].n04;
        }
    }
    else
    {
        nLocal1 = pArg2->n00;
        nLocal2 = ((unsigned char*)pArg1->p78)[(unsigned int)nLocal1];
    }
    do
    {
    } while (false);
    unsigned int nLocal4 = nLocal1 ^ nLocal2;
    if ((unsigned int)nLocal1 <= 127 && nLocal4 == 32)
    {
        return 32;
    }
    if (!sub_0000000144F794C0(nLocal4))
    {
        return 0;
    }
    if (pArg1->n1AC && (unsigned int)nLocal1 > 127)
    {
        int nLocal5 = ((unsigned char*)_pcre_utf8_table4)[pArg2->n00 & 63];
        while (!(nLocal4 & 63))
        {
            --nLocal5;
            nLocal4 = nLocal4 >> 6;
        }
        return nLocal5 << 8 | nLocal4;
    }
    return nLocal4;
}
