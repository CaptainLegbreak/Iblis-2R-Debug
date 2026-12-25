// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B79DD0;
struct Object_140AD2780;
struct Object_140AD2780_1;
struct Object_140AD2780_2;
struct Object_140AD2780
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned int n04;                   // 0x04
    char _unk0x08[0x14];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x1B];
    void* p38;                          // 0x38
};
struct Object_140AD2780_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x90];
    int aC8[1];
};
struct Object_140AD2780_2
{
    unsigned int n00;                   // 0x00
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140AD21D0(void*);   // 0x0000000140AD21D0
int sub_0000000140B08510(unsigned int, unsigned int);   // 0x0000000140B08510
int sub_0000000140B79DD0(Object_140B79DD0*);   // 0x0000000140B79DD0

// 0x0000000140AD2780
int sub_0000000140AD2780(Object_140AD2780* pArg1)
{
    Object_140AD2780_1* pLocal3 = (Object_140AD2780_1*)pArg1->p38;
    pLocal3->n30 = 0;
    pLocal3->n34 = 0;
    int nLocal1 = sub_0000000140AD21D0(pArg1);
    if (nLocal1)
    {
        Object_140AD2780_2 tLocal4;
        tLocal4.n00 = pLocal3->aC8[nLocal1 - 1];
        if (sub_0000000140B08510(tLocal4.n00, pArg1->n04) <= pArg1->n1C && (*(unsigned short*)((char*)&tLocal4 + 0) != pArg1->n00 || *(unsigned short*)((char*)&tLocal4 + 2) != pArg1->n02))
        {
            return nLocal1;
        }
    }
    int nLocal5 = sub_000000014041DF40(pArg1->n00 - *(unsigned short*)((char*)pArg1 + 4));
    int nLocal6 = sub_000000014041DF40(pArg1->n02 - *(unsigned short*)((char*)pArg1 + 6));
    if (nLocal5 * nLocal5 + nLocal6 * nLocal6 > 324)
    {
        return nLocal1;
    }
    int nLocal2 = sub_0000000140B79DD0((Object_140B79DD0*)pArg1);
    if (nLocal2)
    {
        return nLocal2;
    }
    if (nLocal1)
    {
        nLocal1 = sub_0000000140AD21D0(pArg1);
    }
    return nLocal1;
}
