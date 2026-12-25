// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140581BE0;
struct Object_140581BE0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001405867F0(void*);   // 0x00000001405867F0

// 0x0000000140581BE0
void* sub_0000000140581BE0(Object_140581BE0* pArg1, void* pArg2, void* pArg3)
{
    Object_140581BE0* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, sub_00000001403BE2C0(pArg2));
    pArg1->p28 = *(void**)sub_00000001405867F0(pArg3);
    return pArg1;
}
