// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FAFA0;
struct Object_1457FAFA0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x16F];
    unsigned char n188;                     // 0x188
};

void* sub_00000001457ADC00(void*, void*);   // 0x00000001457ADC00
void* sub_00000001457FCD00(void*, void*);   // 0x00000001457FCD00
void* sub_00000001457FCDF0(void*, void*);   // 0x00000001457FCDF0

// 0x00000001457FAFA0
void* sub_00000001457FAFA0(Object_1457FAFA0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001457ADC00(&pArg1->n188, pArg4);
    void* pLocal1 = &pArg1->n18;
    void* pLocal2 = sub_00000001457FCDF0(pLocal1, pArg2);
    return sub_00000001457ADC00(sub_00000001457FCD00(pLocal2, pArg3), pArg4);
}
