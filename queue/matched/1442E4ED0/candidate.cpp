// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442E4ED0;
struct Object_1442E4ED0_1;
struct Object_1442E4ED0_2;
struct Object_1442E4ED0
{
    char n00;                           // 0x00
};
struct Object_1442E4ED0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1442E4ED0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001442DFD10(short, unsigned char*, int, unsigned char*, int);   // 0x00000001442DFD10
void* sub_00000001442E4B20(short*, short*, void*, int);   // 0x00000001442E4B20

// 0x00000001442E4ED0
void sub_00000001442E4ED0(Object_1442E4ED0_1* pArg1, void* pArg2, Object_1442E4ED0_2* pArg3, int nArg4, unsigned long long nArg5)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 4; ++nLocal2)
        {
            int nLocal3 = ((Object_1442E4ED0*)nArg5)->n00;
            ++nArg5;
            if (nLocal3 > 1)
            {
                sub_00000001442E4B20((short*)pArg1, (short*)pArg2, pArg3, nArg4);
            }
            else
            {
                sub_00000001442DFD10((short)((short)((unsigned short*)pArg1)[0] * (short)((unsigned short*)pArg2)[0]), (unsigned char*)pArg3, nArg4, (unsigned char*)pArg3, nArg4);
                memset(pArg1, 0, 4);
            }
            pArg1 = (Object_1442E4ED0_1*)(&pArg1->n20);
            pArg3 = (Object_1442E4ED0_2*)(&pArg3->n04);
        }
        pArg3 = (Object_1442E4ED0_2*)(&((char*)pArg3)[nArg4 * 4 - 16]);
    }
}
