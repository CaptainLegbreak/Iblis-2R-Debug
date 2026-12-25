// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417878F0;
struct Object_1417878F0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50

// 0x00000001417878F0
void* sub_00000001417878F0(Object_1417878F0* pArg1, void* pArg2)
{
    return sub_0000000140BC8B50(&pArg1->nC0, pArg2);
}
