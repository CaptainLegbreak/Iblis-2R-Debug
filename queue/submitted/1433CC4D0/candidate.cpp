// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433CC4D0;
struct Object_1433CC4D0
{
    char _unk0x00[0x1B4];
    unsigned int n1B4;                      // 0x1B4
};

int sub_00000001432D92B0(int, int);   // 0x00000001432D92B0
bool sub_00000001433D7950(int);   // 0x00000001433D7950

// 0x00000001433CC4D0
bool sub_00000001433CC4D0(Object_1433CC4D0* pArg1, int nArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= sub_00000001432D92B0(nArg2, 1) == nArg2 ? 1 : 0;
    nLocal1 &= !sub_00000001433D7950(sub_00000001432D92B0(nArg2, 1)) && !(pArg1->n1B4 >> 1 & 1) ? 0 : 1;
    return *(bool*)&nLocal1;
}
