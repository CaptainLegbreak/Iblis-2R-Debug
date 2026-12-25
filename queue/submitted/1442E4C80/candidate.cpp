// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442E4C80;
struct Object_1442E4C80_1;
struct Object_1442E4C80_2;
struct Object_1442E4C80_3;
struct Object_1442E4C80
{
    char n00;                           // 0x00
};
struct Object_1442E4C80_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1442E4C80_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1442E4C80_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001442DFD10(short, unsigned char*, int, unsigned char*, int);   // 0x00000001442DFD10
void* sub_00000001442E4B20(short*, short*, void*, int);   // 0x00000001442E4B20

// 0x00000001442E4C80
void sub_00000001442E4C80(Object_1442E4C80_1* pArg1, void* pArg2, Object_1442E4C80_2* pArg3, Object_1442E4C80_3* pArg4, int nArg5, unsigned long long nArg6)
{
    int nLocal1 = 0;
    int nLocal2;
    for (; nLocal1 < 2; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < 2; ++nLocal2)
        {
            int nLocal3 = ((Object_1442E4C80*)nArg6)->n00;
            ++nArg6;
            if (nLocal3 > 1)
            {
                sub_00000001442E4B20((short*)pArg1, (short*)pArg2, pArg3, nArg5);
            }
            else
            {
                sub_00000001442DFD10((short)((short)((unsigned short*)pArg1)[0] * (short)((unsigned short*)pArg2)[0]), (unsigned char*)pArg3, nArg5, (unsigned char*)pArg3, nArg5);
                memset(pArg1, 0, 4);
            }
            pArg1 = (Object_1442E4C80_1*)(&pArg1->n20);
            pArg3 = (Object_1442E4C80_2*)(&pArg3->n04);
        }
        pArg3 = (Object_1442E4C80_2*)(&((char*)pArg3)[nArg5 * 4 - 8]);
    }
    nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < 2; ++nLocal2)
        {
            int nLocal4 = ((Object_1442E4C80*)nArg6)->n00;
            ++nArg6;
            if (nLocal4 > 1)
            {
                sub_00000001442E4B20((short*)pArg1, (short*)pArg2, pArg4, nArg5);
            }
            else
            {
                sub_00000001442DFD10((short)((short)((unsigned short*)pArg1)[0] * (short)((unsigned short*)pArg2)[0]), (unsigned char*)pArg4, nArg5, (unsigned char*)pArg4, nArg5);
                memset(pArg1, 0, 4);
            }
            pArg1 = (Object_1442E4C80_1*)(&pArg1->n20);
            pArg4 = (Object_1442E4C80_3*)(&pArg4->n04);
        }
        pArg4 = (Object_1442E4C80_3*)(&((char*)pArg4)[nArg5 * 4 - 8]);
    }
}
