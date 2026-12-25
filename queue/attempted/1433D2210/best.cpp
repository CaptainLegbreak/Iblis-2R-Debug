// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D2210;
struct Object_1433D2210_1;
struct Object_1433D2210_2;
struct Object_1433D2210
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433D2210_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433D2210_2
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
};

int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20
bool sub_00000001433D5050(long long, long long, long long);   // 0x00000001433D5050

// 0x00000001433D2210
bool sub_00000001433D2210(void* pArg1, Object_1433D2210_2* pArg2, Object_1433D2210* pArg3, Object_1433D2210_1* pArg4)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg3->n04, 0x1000)));
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg4->n04, 0x800)));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((void*)(unsigned long long)pArg2->n00, (void*)(unsigned long long)pArg2->n08, (void*)(unsigned long long)pArg3->n0C));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((void*)(unsigned long long)pArg2->n04, (void*)(unsigned long long)pArg2->n08, (void*)(unsigned long long)pArg4->n0C));
    return *(bool*)&nLocal1;
}
