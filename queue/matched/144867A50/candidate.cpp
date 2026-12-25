// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144867A50;
struct Object_144867A50
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x37];
    void* p60;                              // 0x60
};

void* sub_0000000144863C20(void*);   // 0x0000000144863C20
void* sub_0000000144863C30(void*);   // 0x0000000144863C30
void* sub_00000001448689E0(void*, void*);   // 0x00000001448689E0
void* sub_0000000144CB9750(void*, void*);   // 0x0000000144CB9750

// 0x0000000144867A50
void* sub_0000000144867A50(Object_144867A50* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144867A50* pLocal1 = pArg1;
    sub_00000001448689E0(pLocal1, sub_0000000144863C20(pArg2));
    void* pLocal2 = &pArg1->n28;
    sub_0000000144CB9750(pLocal2, sub_0000000144863C30(pArg3));
    pArg1->p60 = pArg4;
    return pArg1;
}
