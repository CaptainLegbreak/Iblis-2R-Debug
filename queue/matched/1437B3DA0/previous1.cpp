

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BE270;
struct Object_1437BE270_4;
struct Object_1437B3DA0;
struct Object_1437B3DA0_1;
struct Object_1437B3DA0_2;
struct Object_1437B3DA0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x5];
    unsigned char n0A;                  // 0x0A
};
struct Object_1437B3DA0_1
{
    void* p00;                          // 0x00
};
struct Object_1437B3DA0_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001404CC470(int);   // 0x00000001404CC470
bool sub_00000001405E4840(int);   // 0x00000001405E4840
double sub_00000001437BE270(Object_1437BE270*, Object_1437BE270_4*);   // 0x00000001437BE270
double sub_00000001437BEFC0(void*);   // 0x00000001437BEFC0

// 0x00000001437B3DA0
double sub_00000001437B3DA0(Object_1437B3DA0* pArg1, Object_1437B3DA0_1* pArg2, Object_1437B3DA0_2* pArg3)
{
    double fLocal10;
    void* pLocal2 = pArg1;
    unsigned char nLocal3 = 0;
    alignas(2) unsigned short nLocal4 = pArg1->n00;
    pArg1 = (Object_1437B3DA0*)(&pArg1->n02);
    unsigned short nLocal5 = nLocal4;
    while (sub_00000001405E4840(nLocal5))
    {
        alignas(2) unsigned short nLocal6 = pArg1->n00;
        pArg1 = (Object_1437B3DA0*)(&pArg1->n02);
        nLocal5 = nLocal6;
    }
    if (nLocal5 == 45)
    {
        nLocal3 = 1;
    }
    if (nLocal5 == 45 || nLocal5 == 43)
    {
        alignas(2) unsigned short nLocal7 = pArg1->n00;
        pArg1 = (Object_1437B3DA0*)(&pArg1->n02);
        nLocal5 = nLocal7;
    }
    if (nLocal5 == 105 || nLocal5 == 73)
    {
        if (sub_00000001404CC470(((unsigned short*)pArg1)[0]) == 110 && sub_00000001404CC470(((unsigned short*)pArg1)[1]) == 102)
        {
            pArg1 = (Object_1437B3DA0*)(&pArg1->n04);
            if (sub_00000001404CC470(((unsigned short*)pArg1)[0]) == 105 && sub_00000001404CC470(((unsigned short*)pArg1)[1]) == 110 && sub_00000001404CC470(((unsigned short*)pArg1)[2]) == 105 && sub_00000001404CC470(((unsigned short*)pArg1)[3]) == 116 && sub_00000001404CC470(((unsigned short*)pArg1)[4]) == 121)
            {
                pArg1 = (Object_1437B3DA0*)(&pArg1->n0A);
            }
            if (pArg2)
            {
                pArg2->p00 = (char*)pArg1 - 2;
            }
            if (pArg3)
            {
                pArg3->n00 = 0;
            }
            double fLocal1 = sub_00000001437BEFC0((void*)0x7FF0000000000000ULL);
            return nLocal3 ? -fLocal1 : fLocal1;
        }
    }
    else
    {
        if (nLocal5 == 110 || nLocal5 == 78)
        {
            if (sub_00000001404CC470(((unsigned short*)pArg1)[0]) == 97 && sub_00000001404CC470(((unsigned short*)pArg1)[1]) == 110)
            {
                pArg1 = (Object_1437B3DA0*)(&pArg1->n04);
                alignas(2) unsigned short nLocal8 = pArg1->n00;
                pArg1 = (Object_1437B3DA0*)(&pArg1->n02);
                nLocal5 = nLocal8;
                if (nLocal5 == 40)
                {
                    do
                    {
                        alignas(2) unsigned short nLocal9 = pArg1->n00;
                        pArg1 = (Object_1437B3DA0*)(&pArg1->n02);
                        nLocal5 = nLocal9;
                    } while (nLocal5 != 41);
                }
                return sub_00000001437BEFC0((void*)0x7FF8000000000000ULL);
            }
        }
        else
        {
            if (nLocal5 == 48 && (((unsigned short*)pArg1)[0] == 120 || ((unsigned short*)pArg1)[0] == 88))
            {
                goto L_parse;
            }
        }
    }
L_parse:;
    fLocal10 = sub_00000001437BE270((Object_1437BE270*)pLocal2, (Object_1437BE270_4*)pArg2);
    if (pArg3)
    {
        double fLocal11 = sub_00000001437BEFC0((void*)0x7FF0000000000000ULL);
        pArg3->n00 = fLocal10 == fLocal11 || fLocal10 == -fLocal11 ? 1 : 0;
    }
    return fLocal10;
}
