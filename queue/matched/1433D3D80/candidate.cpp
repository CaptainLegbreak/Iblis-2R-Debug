// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D3D80;
struct Object_1433D3D80
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};

int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20
bool sub_00000001433D5050(long long, long long, long long);   // 0x00000001433D5050

// 0x00000001433D3D80
bool sub_00000001433D3D80(void* pArg1, unsigned int nArg2, Object_1433D3D80* pArg3, unsigned int nArg4, unsigned int nArg5)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg3->n04, 0x2000)));
    nLocal1 = (unsigned char)(nLocal1 & nArg2 < 4);
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)nArg4, (unsigned long long)nArg5, (unsigned long long)pArg3->n0C));
    return *(bool*)&nLocal1;
}
