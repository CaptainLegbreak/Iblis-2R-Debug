// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D66640;
struct Object_143D66640
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143D569A0(void*);   // 0x0000000143D569A0
void* sub_0000000143D698F0(void*, void*);   // 0x0000000143D698F0

// 0x0000000143D66640
void* sub_0000000143D66640(Object_143D66640* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143D66640* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n50;
    sub_0000000143D698F0(pLocal3, sub_0000000143D569A0(pArg4));
    return pArg1;
}
