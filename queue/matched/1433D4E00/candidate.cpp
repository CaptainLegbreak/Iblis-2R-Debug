// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D4E00;
struct Object_1433D4E00_1;
struct Object_1433D4E00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_1433D4E00_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
};

int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20
bool sub_00000001433D7760(unsigned int*, unsigned int*, unsigned int*);   // 0x00000001433D7760
int sub_00000001433D7B50(unsigned char);   // 0x00000001433D7B50

// 0x00000001433D4E00
bool sub_00000001433D4E00(void* pArg1, Object_1433D4E00* pArg2, int nArg3, int nArg4, Object_1433D4E00_1* pArg5, unsigned int nArg6)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = sub_00000001433D7B50(pArg2->n00);
    unsigned int nLocal3 = 0;
    unsigned int nLocal4 = nArg3 + nArg4;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D7760(&nLocal4, &nLocal3, (unsigned int*)(&pArg2->n04)));
    nLocal1 = (unsigned char)(nLocal1 & !((unsigned long long)nArg6 % 8));
    unsigned int nLocal5 = 0;
    unsigned int nLocal6 = nArg6 + nLocal2 * nArg4;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D7760(&nLocal6, &nLocal5, (unsigned int*)(&pArg5->n0C)));
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg5->n04, 0x800)));
    return *(bool*)&nLocal1;
}
