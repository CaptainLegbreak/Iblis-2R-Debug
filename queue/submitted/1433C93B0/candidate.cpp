// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C93B0;
struct Object_1433C93B0
{
    unsigned int n00;                       // 0x00
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
};

void* sub_00000001433CA090(unsigned char, void*);   // 0x00000001433CA090
void* sub_00000001433CA340(unsigned char, void*);   // 0x00000001433CA340

// 0x00000001433C93B0
void* sub_00000001433C93B0(Object_1433C93B0* pArg1, void* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n00; ++nLocal1)
    {
        pArg2 = sub_00000001433CA090(pArg1->an04[(unsigned long long)nLocal1], pArg2);
    }
    pArg2 = sub_00000001433CA090(pArg1->n0C, pArg2);
    pArg2 = sub_00000001433CA340(pArg1->n0D, pArg2);
    return pArg2;
}
