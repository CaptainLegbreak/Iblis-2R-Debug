// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D4570;
struct Object_1433D4570_1;
struct Object_1433D4570_2;
struct Object_1433D4570_3;
struct Object_1433D4570_4;
struct Object_1433D4570_5;
struct Object_1433D4570
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    unsigned int n30;                   // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    unsigned int n50;                   // 0x50
};
struct Object_1433D4570_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
};
struct Object_1433D4570_2
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
};
struct Object_1433D4570_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433D4570_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1433D4570_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};

int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20
bool sub_00000001433D5050(void*, void*, void*);   // 0x00000001433D5050
bool sub_00000001433D77C0(int, int);   // 0x00000001433D77C0

// 0x00000001433D4570
unsigned char sub_00000001433D4570(Object_1433D4570_2* pArg1, Object_1433D4570* pArg2, Object_1433D4570_1* pArg3, Object_1433D4570_3* pArg4, Object_1433D4570_4* pArg5, Object_1433D4570_5* pArg6)
{
    unsigned char nLocal1 = 1;
    unsigned int nLocal2 = pArg2->p38 ? pArg3->n08 : pArg3->n04;
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p28 != 0);
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n30, pArg1->n160));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((void*)(unsigned long long)pArg2->n30, (void*)(unsigned long long)pArg3->n00, (void*)(unsigned long long)pArg4->n0C));
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg4->n04, 256)));
    if (pArg2->p38)
    {
        nLocal1 = (unsigned char)(nLocal1 & pArg2->p38 != 0);
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n40, pArg1->n160));
        nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg5->n04, 256)));
    }
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p48 != 0);
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pArg2->n50, pArg1->n160));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((void*)(unsigned long long)pArg2->n50, (void*)(unsigned long long)nLocal2, (void*)(unsigned long long)pArg6->n0C));
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg6->n04, 128)));
    return (unsigned char)nLocal1;
}
