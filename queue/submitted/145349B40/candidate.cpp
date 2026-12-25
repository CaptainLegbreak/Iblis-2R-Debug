// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145349B40;
struct Object_145349B40
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned short n04;                     // 0x04
    char _unk0x06[0x2];
    char c08;                               // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
};

int sub_0000000145349870(char, unsigned char, char, unsigned char, void*);   // 0x0000000145349870
int sub_000000014534A810(unsigned short);   // 0x000000014534A810

// 0x0000000145349B40
int sub_0000000145349B40(Object_145349B40* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4, int* pArg5)
{
    if (!pArg5 || *pArg5 > 0)
        return 0;
    if (!pArg1 || nArg2 >= 0 && nArg2 < 24 || nArg4 > 1)
    {
        *pArg5 = 1;
        return 0;
    }
    Object_145349B40* pLocal1 = pArg1;
    if (nArg2 >= 0 && (unsigned long long)(long long)nArg2 < 24 || pLocal1->n02 != 218 || pLocal1->n03 != 39 || pLocal1->n0A != 2)
    {
        *pArg5 = 16;
        return 0;
    }
    char cLocal2 = pLocal1->c08;
    unsigned char nLocal3 = pLocal1->n09;
    unsigned short nLocal4;
    unsigned short nLocal5;
    if (!cLocal2)
    {
        nLocal5 = pLocal1->n00;
        nLocal4 = pLocal1->n04;
    }
    else
    {
        nLocal5 = sub_000000014534A810(pLocal1->n00);
        nLocal4 = sub_000000014534A810(pLocal1->n04);
    }
    if ((unsigned long long)(unsigned int)nLocal5 < 24 || (unsigned long long)(unsigned int)nLocal4 < 20 || (unsigned long long)(unsigned int)nLocal5 < (unsigned long long)(unsigned int)nLocal4 + 4 || nArg2 >= 0 && nArg2 < nLocal5)
    {
        *pArg5 = 16;
        return 0;
    }
    return sub_0000000145349870(cLocal2, nLocal3, nArg3, nArg4, pArg5);
}
