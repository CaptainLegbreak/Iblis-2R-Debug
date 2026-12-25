// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A0890;
struct Object_1433A0890
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000143362D60(void*, void*, int);   // 0x0000000143362D60

// 0x00000001433A0890
void* sub_00000001433A0890(Object_1433A0890* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143362D60(pArg1->p28, pArg2, nArg3);
    return pArg2;
}
