// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417878B0;
struct Object_1417878B0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50

// 0x00000001417878B0
void* sub_00000001417878B0(Object_1417878B0* pArg1, void* pArg2)
{
    return sub_0000000140BC8B50(&pArg1->n118, pArg2);
}
