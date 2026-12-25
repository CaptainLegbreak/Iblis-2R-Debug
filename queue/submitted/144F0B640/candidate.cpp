// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0B640;
struct Object_144F0B640
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
};

void* sub_0000000144F0D410(void*, void*);   // 0x0000000144F0D410

// 0x0000000144F0B640
void* sub_0000000144F0B640(Object_144F0B640* pArg1, void* pArg2)
{
    return sub_0000000144F0D410(&pArg1->n1D8, pArg2);
}
