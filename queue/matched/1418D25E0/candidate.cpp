// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D25E0;
struct Object_1418D25E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    void* p28;                              // 0x28
};

void* sub_00000001418CE240(void*, unsigned char, void*, void*);   // 0x00000001418CE240
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001418D1FB0(void*);   // 0x00000001418D1FB0

// 0x00000001418D25E0
void* sub_00000001418D25E0(Object_1418D25E0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001418D1FB0(&pArg1->n00);
    void* pLocal2 = pArg1->p28;
    unsigned char nLocal3 = pArg1->n20;
    sub_00000001418CE240(pArg2, nLocal3, pLocal2, pLocal1);
    return pArg2;
}
