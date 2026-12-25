// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B4D80;
struct Object_1417B4D80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140984030(void*);   // 0x0000000140984030
void* sub_00000001417B7810(void*);   // 0x00000001417B7810
void* sub_00000001417B9770(void*, void*);   // 0x00000001417B9770

// 0x00000001417B4D80
void* sub_00000001417B4D80(Object_1417B4D80* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(unsigned char*)sub_0000000140984030(pArg2);
    void* pLocal1 = &pArg1->n08;
    sub_00000001417B9770(pLocal1, sub_00000001417B7810(pArg3));
    return pArg1;
}
