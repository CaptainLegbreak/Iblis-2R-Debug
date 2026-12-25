// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419DCC10;
struct Object_1419DCC10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140381770(void*);   // 0x0000000140381770
void* sub_00000001419DCCB0(void*, unsigned char, void*, void*);   // 0x00000001419DCCB0

// 0x00000001419DCC10
void* sub_00000001419DCC10(Object_1419DCC10* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = sub_00000001403352B0(pArg3);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140381770(pArg2);
    sub_00000001419DCCB0(pLocal1, nLocal3, pLocal2, nullptr);
    return pArg1;
}
