// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D41A0;
struct Object_1433D41A0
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

// 0x00000001433D41A0
bool sub_00000001433D41A0(void* pArg1, Object_1433D41A0* pArg2, unsigned int nArg3)
{
    unsigned char nLocal1 = 1;
    unsigned int nLocal2 = 12;
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg2->n04, 8)));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)nArg3, (unsigned long long)nLocal2, (unsigned long long)pArg2->n0C));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(nArg3, 4));
    return *(bool*)&nLocal1;
}
