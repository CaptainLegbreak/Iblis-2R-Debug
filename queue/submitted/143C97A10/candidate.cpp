// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C97A10;
struct Object_143C97A10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143C8F7E0(void*);   // 0x0000000143C8F7E0
void* sub_0000000143C987E0(void*, void*);   // 0x0000000143C987E0

// 0x0000000143C97A10
void* sub_0000000143C97A10(Object_143C97A10* pArg1, void* pArg2, void* pArg3)
{
    Object_143C97A10* pLocal1 = pArg1;
    sub_0000000143C987E0(pLocal1, sub_0000000143C8F7E0(pArg2));
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    return pArg1;
}
