// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F13D10;
struct Object_144F13D10
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};

void* sub_0000000144F0D410(void*, void*);   // 0x0000000144F0D410

// 0x0000000144F13D10
void* sub_0000000144F13D10(Object_144F13D10* pArg1, void* pArg2)
{
    return sub_0000000144F0D410(&pArg1->n1E8, pArg2);
}
