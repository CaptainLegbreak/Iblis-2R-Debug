// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDFB0;
struct Object_1433D7E40;
struct Object_1433D7E40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_00000001433DB5C0(void*, void*, int, int);   // 0x00000001433DB5C0
bool sub_00000001433DDFB0(Object_1433DDFB0*);   // 0x00000001433DDFB0

// 0x00000001433D7E40
unsigned char sub_00000001433D7E40(Object_1433D7E40* pArg1, unsigned int nArg2)
{
    int nLocal1 = 0;
    char nLocal2 = 0;
    unsigned short aLocal3[2];
    if (nArg2 <= 0xFFFF)
    {
        aLocal3[nLocal1] = *(unsigned short*)&nArg2;
        ++nLocal1;
    }
    else
    {
        if (nArg2 <= 0x10FFFF && nLocal1 + 1 < 2)
        {
            aLocal3[nLocal1] = (unsigned short)(((int)nArg2 >> 10) + 0xD7C0);
            ++nLocal1;
            aLocal3[nLocal1] = (unsigned short)(nArg2 & 1023 | 0xDC00);
            ++nLocal1;
        }
        else
        {
            nLocal2 = 1;
        }
    }
    void* pLocal4;
    unsigned char nLocal5;
    if (!nLocal2 && (pLocal4 = pArg1->p08, (char)sub_00000001433DDFB0((Object_1433DDFB0*)sub_00000001433DB5C0(pLocal4, aLocal3, 0, nLocal1))))
    {
        nLocal5 = 1;
    }
    else
    {
        nLocal5 = 0;
    }
    return (unsigned char)nLocal5;
}
