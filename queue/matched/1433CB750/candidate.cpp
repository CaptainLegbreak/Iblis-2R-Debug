// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433CB750;
struct Object_1433CB750
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                      // 0x1B0
};

int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20

// 0x00000001433CB750
bool sub_00000001433CB750(Object_1433CB750* pArg1, int nArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= sub_00000001430C3A90(nArg2, 0x3FFF) == nArg2 ? 1 : 0;
    nLocal1 &= !sub_00000001432AFB20(sub_00000001430C3A90(nArg2, 8)) && !(pArg1->n1B0 >> 25 & 1) ? 0 : 1;
    bool bLocal2 = !sub_00000001432AFB20(sub_00000001430C3A90(nArg2, sub_0000000142CBC560(sub_0000000142CBC560(sub_0000000142CBC560(sub_0000000142CBC560(16, 32), 64), 256), 128)));
    bool bLocal3 = !sub_00000001432AFB20(sub_00000001430C3A90(nArg2, sub_0000000142CBC560(512, 0x400)));
    nLocal1 &= bLocal2 == bLocal3 ? 1 : 0;
    return *(bool*)&nLocal1;
}
