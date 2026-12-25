// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C9A10;
struct Object_1433C9A10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned int n10;                       // 0x10
    unsigned char an14[1];                  // 0x14
    char _unk0x15[0x7];
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
};

void* sub_00000001433C9B70(unsigned char, void*);   // 0x00000001433C9B70
void* sub_00000001433CA090(unsigned char, void*);   // 0x00000001433CA090
void* sub_00000001433CA340(unsigned char, void*);   // 0x00000001433CA340
void* sub_00000001433CB030(void*, void*);   // 0x00000001433CB030
void* sub_00000001433CB090(void*, void*);   // 0x00000001433CB090

// 0x00000001433C9A10
void* sub_00000001433C9A10(Object_1433C9A10* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433CB030(pArg1->p00, pArg2);
    pArg2 = sub_00000001433CB090(pArg1->p08, pArg2);
    pArg2 = sub_00000001433CA340(pArg1->n1C, pArg2);
    pArg2 = sub_00000001433C9B70(pArg1->n1D, pArg2);
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n10; ++nLocal1)
    {
        pArg2 = sub_00000001433CA090(pArg1->an14[(unsigned long long)nLocal1], pArg2);
    }
    return pArg2;
}
