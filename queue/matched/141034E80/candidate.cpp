// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141034E80;
struct Object_141034E80
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000141034B40(void*, void*);   // 0x0000000141034B40
void* sub_0000000141035110(void*, unsigned char);   // 0x0000000141035110

// 0x0000000141034E80
void* sub_0000000141034E80(Object_141034E80* pArg1, unsigned char* pArg2, void* pArg3)
{
    Object_141034E80* pLocal1 = pArg1;
    sub_0000000141034B40(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n18;
    sub_0000000141035110(pLocal2, *pArg2);
    return pArg1;
}
