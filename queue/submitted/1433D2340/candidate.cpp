// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D2340;
struct Object_1433D2340_1;
struct Object_1433D2340;
struct Object_1433D2340_3;
struct Object_1433D2340_4;
struct Object_1433D2340
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1433D2340_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x14];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    int n20;                            // 0x20
};
struct Object_1433D2340_3
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433D2340_4
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
};

int bcAlignUp(int, int);   // 0x00000001410173A0
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0
int sub_00000001433C8060(unsigned char);   // 0x00000001433C8060
int sub_00000001433C8210(unsigned char);   // 0x00000001433C8210
int sub_00000001433C83C0(unsigned char, int);   // 0x00000001433C83C0
int sub_00000001433C8410(unsigned char, int, int);   // 0x00000001433C8410
bool sub_00000001433D5050(long long, long long, long long);   // 0x00000001433D5050
bool sub_00000001433D77C0(int, int);   // 0x00000001433D77C0

// 0x00000001433D2340
bool sub_00000001433D2340(Object_1433D2340_4* pArg1, Object_1433D2340_1* pArg2, Object_1433D2340_3* pArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = 1;
    Object_1433D2340 tLocal2;
    tLocal2 = *(Object_1433D2340*)(&pArg2->n1C);
    if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nArg4), 16)))
    {
        int nLocal3 = sub_00000001433C8060(nArg4);
        int nLocal4 = sub_00000001433C8210(nArg4);
        tLocal2.n00 = bcAlignUp(tLocal2.n00, nLocal3);
        tLocal2.n04 = bcAlignUp(tLocal2.n04, nLocal4);
    }
    unsigned int nLocal5 = sub_00000001433C83C0(nArg4, tLocal2.n00);
    unsigned int nLocal6 = pArg2->n04 ? (unsigned int)pArg2->n04 : nLocal5;
    int nLocal7 = sub_00000001433C8410(nArg4, nLocal6, tLocal2.n04);
    unsigned int nLocal8 = tLocal2.n08 * nLocal7;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pArg2->n00, (unsigned long long)nLocal8, (unsigned long long)pArg3->n0C));
    nLocal1 &= nLocal6 >= nLocal5;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n00, pArg1->n15C));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n04, pArg1->n158));
    nLocal1 &= pArg2->n20 == 1 || pArg2->n04;
    return *(bool*)&nLocal1;
}
