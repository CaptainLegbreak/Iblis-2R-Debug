// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE2200;
struct Object_143EE2200
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014055CDB0(void*, void*);   // 0x000000014055CDB0

// 0x0000000143EE2200
void* sub_0000000143EE2200(Object_143EE2200* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143EE2200* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    sub_000000014055CDB0(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n50;
    Handle_141293D00(pLocal3, pArg4);
    return pArg1;
}
