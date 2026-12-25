// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433D39B0;
struct Object_1433D39B0_1;
struct Object_1433D39B0
{
    E8 n00;                             // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433D39B0_1
{
    char _unk0x00[0x134];
    unsigned int n134;                  // 0x134
    char _unk0x138[0x10];
    int n148;                           // 0x148
    int n14C;                           // 0x14C
    char _unk0x150[0x60];
    unsigned int n1B0;                  // 0x1B0
};

int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20
bool sub_00000001433D5050(void*, void*, void*);   // 0x00000001433D5050
bool sub_00000001433D77C0(int, int);   // 0x00000001433D77C0

// 0x00000001433D39B0
bool sub_00000001433D39B0(Object_1433D39B0_1* pArg1, Object_1433D39B0* pArg2, unsigned int nArg3, unsigned int nArg4, unsigned char nArg5)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001432AFB20(sub_00000001430C3A90(pArg2->n04, 4)));
    nLocal1 = (unsigned char)(nLocal1 & (!nArg3 || pArg1->n1B0 >> 28 & 1 || pArg2->n00 == E8()));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((void*)(unsigned long long)nArg3, (void*)(unsigned long long)nArg4, (void*)(unsigned long long)pArg2->n0C));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(nArg3, pArg1->n148));
    nLocal1 = (unsigned char)(nLocal1 & (!nArg5 || sub_00000001433D77C0(nArg4, pArg1->n14C)));
    nLocal1 = (unsigned char)(nLocal1 & nArg4 <= pArg1->n134);
    return *(bool*)&nLocal1;
}
