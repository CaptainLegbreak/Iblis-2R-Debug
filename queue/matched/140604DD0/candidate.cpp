// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140604DD0;
#pragma pack(push, 1)
struct Object_140604DD0
{
    char _unk0x00[0x4E];
    int n4E;                                // 0x4E
};
#pragma pack(pop)

void* sub_0000000140605860(void*);   // 0x0000000140605860

// 0x0000000140604DD0
void sub_0000000140604DD0(void* pArg1, int nArg2)
{
    Object_140604DD0* pLocal1 = (Object_140604DD0*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return;
    pLocal1->n4E = nArg2;
}
