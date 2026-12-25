// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433CE0E0;
struct Object_1433CE0E0_1;
struct Object_1433CE0E0_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                      // 0x1B0
};
struct Object_1433CE0E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x00000001433CE0E0
bool sub_00000001433CE0E0(Object_1433CE0E0_1* pArg1, Object_1433CE0E0* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= pArg2->p00 ? 1 : 0;
    nLocal1 &= pArg2->p08 && pArg1->n1B0 >> 19 & 1 ? 1 : 0;
    return *(bool*)&nLocal1;
}
