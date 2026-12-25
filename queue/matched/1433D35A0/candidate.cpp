// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D35A0;
struct Object_1433D35A0_1;
struct Object_1433D35A0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                       // 0x0C
};
struct Object_1433D35A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                       // 0x0C
};

int sub_00000001430C3A70(int);   // 0x00000001430C3A70
int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90

// 0x00000001433D35A0
bool sub_00000001433D35A0(void* pArg1, Object_1433D35A0_1* pArg2, unsigned int nArg3, Object_1433D35A0* pArg4, unsigned int nArg5)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & (nArg5 < pArg4->n0C ? 1 : 0));
    nLocal1 = (unsigned char)(nLocal1 & (nArg3 < pArg2->n0C ? 1 : 0));
    nLocal1 = (unsigned char)(nLocal1 & (sub_00000001430C3A70(sub_00000001430C3A90(pArg4->n04, 256)) ? true : false));
    nLocal1 = (unsigned char)(nLocal1 & (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 256)) ? true : false));
    return *(bool*)&nLocal1;
}
