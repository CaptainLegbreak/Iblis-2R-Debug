// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2A9E0_1;
struct Object_140B41C70;
struct Object_140B41C70_1;
struct Object_140B41C70_1
{
    char _unk0x00[0x10];
    Object_140B41C70_1* p10;                // 0x10
};
struct Object_140B41C70
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x30];
    Object_140B41C70_1* p58;                // 0x58
};

void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void* sub_0000000140A2A9E0(unsigned char, Object_140A2A9E0_1*, int, int, int, int, int);   // 0x0000000140A2A9E0
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0

// 0x0000000140B41C70
void sub_0000000140B41C70(unsigned char nArg1, Object_140B41C70* pArg2)
{
    int nLocal1 = pArg2->n20 / 2 + pArg2->n18;
    int nLocal2 = pArg2->n24 / 2 + pArg2->n1C;
    sub_00000001409D1630(&nLocal1, &nLocal2);
    int nLocal3 = sub_0000000140ADECE0(nArg1, 266);
    Object_140B41C70_1* pLocal4 = (Object_140B41C70_1*)sub_0000000140A2A9E0(nArg1, nullptr, 1, nLocal3, 1, nLocal1, nLocal2);
    pLocal4->p10 = pArg2->p58;
    pArg2->p58 = pLocal4;
}
