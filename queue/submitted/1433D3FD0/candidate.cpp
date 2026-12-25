// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D3FD0;
struct Object_1433D3FD0_1;
struct Object_1433D3FD0_2;
struct Object_1433D3FD0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433D3FD0_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                  // 0x1B0
};
struct Object_1433D3FD0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};

int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20
bool sub_00000001433D5050(long long, long long, long long);   // 0x00000001433D5050
bool sub_00000001433D77C0(int, int);   // 0x00000001433D77C0

// 0x00000001433D3FD0
bool sub_00000001433D3FD0(Object_1433D3FD0_1* pArg1, Object_1433D3FD0* pArg2, unsigned int nArg3, unsigned int nArg4, Object_1433D3FD0_2* pArg5, unsigned int nArg6)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg2->n04, 8)));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)nArg3, (unsigned long long)nArg4, (unsigned long long)pArg2->n0C));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(nArg3, 4));
    if (pArg5)
    {
        nLocal1 = (unsigned char)(nLocal1 & (pArg1->n1B0 >> 27 & 1));
        nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg5->n04, 8)));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)nArg6, 4, (unsigned long long)pArg5->n0C));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(nArg6, 4));
    }
    else
    {
        nLocal1 = (unsigned char)(nLocal1 & !nArg6);
    }
    return *(bool*)&nLocal1;
}
