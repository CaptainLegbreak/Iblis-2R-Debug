// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406183B0;
struct Object_1406183B0
{
    char _unk0x00[0x9F0];
    unsigned char n9F0;                     // 0x9F0
};

void* sub_0000000140618D90(void*);   // 0x0000000140618D90

// 0x00000001406183B0
void* sub_00000001406183B0(Object_1406183B0* pArg1)
{
    return sub_0000000140618D90(&pArg1->n9F0);
}
