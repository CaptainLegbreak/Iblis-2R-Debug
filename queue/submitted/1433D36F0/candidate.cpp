// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D36F0;
struct Object_1433D36F0_1;
struct Object_1433D36F0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433D36F0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};

int sub_00000001430C3A70(int);   // 0x00000001430C3A70
int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
bool sub_00000001433D5050(long long, long long, long long);   // 0x00000001433D5050

// 0x00000001433D36F0
bool sub_00000001433D36F0(void* pArg1, Object_1433D36F0* pArg2, unsigned int nArg3, Object_1433D36F0_1* pArg4, unsigned int nArg5)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & nArg3 < pArg2->n0C);
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)nArg5, 8, (unsigned long long)pArg4->n0C));
    nLocal1 = (unsigned char)(nLocal1 & (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 256)) ? true : false));
    nLocal1 = (unsigned char)(nLocal1 & (sub_00000001430C3A70(sub_00000001430C3A90(pArg4->n04, 0x400)) ? true : false));
    return *(bool*)&nLocal1;
}
