// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401020;
struct Object_143401020
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143400EE0(void*, void*, unsigned char);   // 0x0000000143400EE0
void* sub_0000000143400F40(void*, void*);   // 0x0000000143400F40
void* sub_0000000143400F90(void*, void*);   // 0x0000000143400F90

// 0x0000000143401020
void* sub_0000000143401020(Object_143401020* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143400EE0(pLocal1, pArg2, 0);
    void* pLocal2 = &pArg1->n20;
    sub_0000000143400F40(pLocal2, pArg2);
    void* pLocal3 = &pArg1->n30;
    sub_0000000143400F90(pLocal3, pArg2);
    void* pLocal4 = &pArg1->n40;
    sub_0000000143400EE0(pLocal4, pArg2, 1);
    return pArg1;
}
