// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C3350;
struct Object_1437C3350_1;
struct Object_1437C3350_2;
struct Object_1437C3350
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C3350_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C3350_2
{
    char n00;                           // 0x00
};

void* sub_00000001437C5090(unsigned char*, long long, unsigned char*, unsigned char*);   // 0x00000001437C5090

// 0x00000001437C3350
void* sub_00000001437C3350(void* pArg1, void* pArg2, Object_1437C3350* pArg3, Object_1437C3350_1* pArg4)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 255;
    unsigned char nLocal3 = 127;
    unsigned char nLocal4 = 128;
    unsigned char nLocal5 = 128;
    unsigned char nLocal6 = 127;
    pArg3->n00 = 0;
    pArg4->n00 = 0;
    unsigned long long nLocal7 = 0;
    while ((void*)nLocal7 < pArg2 && ((Object_1437C3350_2*)((char*)pArg1 + nLocal7))->n00 <= 32)
    {
        ++nLocal7;
    }
    if ((void*)nLocal7 >= pArg2)
    {
        return 0;
    }
    bool nLocal8 = ((Object_1437C3350_2*)((char*)pArg1 + nLocal7))->n00 == 45;
    nLocal7 += (long long)(int)(nLocal8 || ((Object_1437C3350_2*)((char*)pArg1 + nLocal7))->n00 == 43);
    unsigned char nLocal10;
    unsigned char nLocal9;
    pArg2 = sub_00000001437C5090((unsigned char*)((char*)pArg1 + nLocal7), (long long)((char*)pArg2 - nLocal7), &nLocal9, &nLocal10);
    if (!pArg2)
    {
        return 0;
    }
    if (nLocal8)
    {
        int nLocal11;
        if (!nLocal10 && nLocal9 <= 128)
        {
            nLocal11 = 0 - nLocal9;
        }
        else
        {
            pArg4->n00 = 1;
            nLocal11 = 128;
        }
        pArg3->n00 = *(unsigned char*)((char*)&nLocal11 + 0);
    }
    else
    {
        unsigned char nLocal12;
        if (!nLocal10 && nLocal9 <= 127)
        {
            nLocal12 = nLocal9;
        }
        else
        {
            pArg4->n00 = 1;
            nLocal12 = 127;
        }
        pArg3->n00 = nLocal12;
    }
    return (char*)pArg2 + nLocal7;
}
