// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452111D0;
struct Object_1452111D0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x00000001452111D0
void* sub_00000001452111D0(Object_1452111D0* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_1452111D0* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    pArg1->p28 = nullptr;
    return pArg1;
}
