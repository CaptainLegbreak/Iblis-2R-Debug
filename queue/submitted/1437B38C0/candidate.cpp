// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437B38C0;
struct Object_1437B38C0_1;
struct Object_1437B38C0_2;
struct Object_1437B38C0
{
    unsigned char n00;                  // 0x00
};
struct Object_1437B38C0_1
{
    unsigned long long n00;             // 0x00
};
struct Object_1437B38C0_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001404CC470(int);   // 0x00000001404CC470
bool sub_00000001405E4840(int);   // 0x00000001405E4840
double sub_00000001437B0760(void*, void*);   // 0x00000001437B0760
double sub_00000001437BEFC0(void*);   // 0x00000001437BEFC0

// 0x00000001437B38C0
double sub_00000001437B38C0(unsigned long long nArg1, Object_1437B38C0_1* pArg2, Object_1437B38C0_2* pArg3)
{
    void* pLocal1 = (void*)nArg1;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = ((Object_1437B38C0*)nArg1)->n00;
    ++nArg1;
    char nLocal4 = (char)nLocal3;
    while (sub_00000001405E4840(nLocal4))
    {
        unsigned char nLocal5 = ((Object_1437B38C0*)nArg1)->n00;
        ++nArg1;
        nLocal4 = (char)nLocal5;
    }
    if (nLocal4 == 45)
    {
        nLocal2 = 1;
    }
    if (nLocal4 == 45 || nLocal4 == 43)
    {
        unsigned char nLocal6 = ((Object_1437B38C0*)nArg1)->n00;
        ++nArg1;
        nLocal4 = (char)nLocal6;
    }
    if (nLocal4 == 105 || nLocal4 == 73)
    {
        if (sub_00000001404CC470((char)((unsigned char*)((void*)nArg1))[0]) == 110 && sub_00000001404CC470((char)((unsigned char*)((void*)nArg1))[1]) == 102)
        {
            nArg1 += 2;
            if (sub_00000001404CC470((char)((unsigned char*)((void*)nArg1))[0]) == 105 && sub_00000001404CC470((char)((unsigned char*)((void*)nArg1))[1]) == 110 && sub_00000001404CC470((char)((unsigned char*)((void*)nArg1))[2]) == 105 && sub_00000001404CC470((char)((unsigned char*)((void*)nArg1))[3]) == 116 && sub_00000001404CC470((char)((unsigned char*)((void*)nArg1))[4]) == 121)
            {
                nArg1 += 5;
            }
            if (pArg2)
            {
                pArg2->n00 = nArg1 - 1;
            }
            if (pArg3)
            {
                pArg3->n00 = 0;
            }
            double fLocal7 = sub_00000001437BEFC0((void*)0x7FF0000000000000ULL);
            return nLocal2 ? -fLocal7 : fLocal7;
        }
    }
    else
    {
        if (nLocal4 == 110 || nLocal4 == 78)
        {
            if (sub_00000001404CC470((char)((unsigned char*)((void*)nArg1))[0]) == 97 && sub_00000001404CC470((char)((unsigned char*)((void*)nArg1))[1]) == 110)
            {
                nArg1 += 2;
                unsigned char nLocal8 = ((Object_1437B38C0*)nArg1)->n00;
                ++nArg1;
                nLocal4 = (char)nLocal8;
                if (nLocal4 == 40)
                {
                    do
                    {
                        unsigned char nLocal9 = ((Object_1437B38C0*)nArg1)->n00;
                        ++nArg1;
                        nLocal4 = (char)nLocal9;
                    } while (nLocal4 != 41);
                }
                return sub_00000001437BEFC0((void*)0x7FF8000000000000ULL);
            }
        }
        else
        {
            if (nLocal4 == 48 && (char)((unsigned char*)((void*)nArg1))[0] != 120)
            {
                if ((char)((unsigned char*)((void*)nArg1))[0]) {}
            }
        }
    }
    double fLocal10 = sub_00000001437B0760(pLocal1, pArg2);
    if (pArg3)
    {
        double fLocal11 = sub_00000001437BEFC0((void*)0x7FF0000000000000ULL);
        pArg3->n00 = fLocal10 == fLocal11 || fLocal10 == -fLocal11 ? 1 : 0;
    }
    return fLocal10;
}
