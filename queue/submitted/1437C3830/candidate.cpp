// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C3830;
struct Object_1437C3830_1;
struct Object_1437C3830_2;
struct Object_1437C3830
{
    unsigned short n00;                 // 0x00
};
struct Object_1437C3830_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C3830_2
{
    char n00;                           // 0x00
};

void* sub_00000001437C51A0(unsigned char*, long long, unsigned short*, unsigned char*);   // 0x00000001437C51A0

// 0x00000001437C3830
void* sub_00000001437C3830(void* pArg1, void* pArg2, Object_1437C3830* pArg3, Object_1437C3830_1* pArg4)
{
    unsigned short nLocal1 = 0;
    unsigned short nLocal2 = 0xFFFF;
    unsigned short nLocal3 = 0x7FFF;
    unsigned short nLocal4 = 0x8000;
    unsigned short nLocal5 = 0x8000;
    unsigned short nLocal6 = 0x7FFF;
    pArg3->n00 = 0;
    pArg4->n00 = 0;
    unsigned long long nLocal7 = 0;
    while ((void*)nLocal7 < pArg2 && ((Object_1437C3830_2*)((char*)pArg1 + nLocal7))->n00 <= 32)
    {
        ++nLocal7;
    }
    if ((void*)nLocal7 >= pArg2)
    {
        return 0;
    }
    bool nLocal8 = ((Object_1437C3830_2*)((char*)pArg1 + nLocal7))->n00 == 45;
    nLocal7 += (long long)(int)(nLocal8 || ((Object_1437C3830_2*)((char*)pArg1 + nLocal7))->n00 == 43);
    unsigned char nLocal10;
    unsigned short nLocal9;
    pArg2 = sub_00000001437C51A0((unsigned char*)((char*)pArg1 + nLocal7), (long long)((char*)pArg2 - nLocal7), &nLocal9, &nLocal10);
    if (!pArg2)
    {
        return 0;
    }
    if (nLocal8)
    {
        int nLocal11;
        if (!nLocal10 && nLocal9 <= 0x8000)
        {
            nLocal11 = 0 - nLocal9;
        }
        else
        {
            pArg4->n00 = 1;
            nLocal11 = 0x8000;
        }
        pArg3->n00 = *(unsigned short*)((char*)&nLocal11 + 0);
    }
    else
    {
        unsigned short nLocal12;
        if (!nLocal10 && nLocal9 <= 0x7FFF)
        {
            nLocal12 = nLocal9;
        }
        else
        {
            pArg4->n00 = 1;
            nLocal12 = 0x7FFF;
        }
        pArg3->n00 = nLocal12;
    }
    return (char*)pArg2 + nLocal7;
}
