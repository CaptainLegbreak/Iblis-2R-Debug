// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D29B0;
struct Object_1433D29B0_1;
struct Object_1433D29B0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1433D29B0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20
bool sub_0000000143380160(int);   // 0x0000000143380160
bool sub_00000001433D2340(void*, void*, void*, unsigned char);   // 0x00000001433D2340
bool sub_00000001433D2590(void*, void*, void*);   // 0x00000001433D2590

// 0x00000001433D29B0
bool sub_00000001433D29B0(void* pArg1, void* pArg2, Object_1433D29B0* pArg3, Object_1433D29B0_1* pArg4)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & !sub_0000000143380160(sub_00000001430C3AB0(pArg3->n04, 16)));
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg4->n04, 0x800)));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D2590(pArg1, pArg2, pArg3));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D2340(pArg1, pArg2, pArg4, pArg3->n08));
    return *(bool*)&nLocal1;
}
