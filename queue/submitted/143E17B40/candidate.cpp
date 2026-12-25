// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E17B40;
struct Object_143E17B40_1;
struct Object_143E17B40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};
struct Object_143E17B40
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000143E17B40
void* sub_0000000143E17B40(void* pArg1, Object_143E17B40* pArg2, Object_143E17B40_1* pArg3)
{
    Object_143E17B40* pLocal1 = pArg2;
    D2Value1414FAA90Strc(pLocal1, &pArg3->n00);
    pArg2->p28 = pArg3->p28;
    return pArg2;
}
