// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C9090;
struct Object_1433C9090
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_0000000142D52D00(void*, void*);   // 0x0000000142D52D00
void* sub_00000001430AC160(void*, void*, void*);   // 0x00000001430AC160

// 0x00000001433C9090
void* sub_00000001433C9090(Object_1433C9090* pArg1, void* pArg2)
{
    pArg2 = sub_0000000142D52D00(pArg1->p00, pArg2);
    pArg2 = sub_00000001430AC160(&pArg1->n08, (void*)8, pArg2);
    pArg2 = sub_00000001430AC160(&pArg1->n10, (void*)8, pArg2);
    pArg2 = sub_00000001430AC160(&pArg1->n18, (void*)8, pArg2);
    return pArg2;
}
