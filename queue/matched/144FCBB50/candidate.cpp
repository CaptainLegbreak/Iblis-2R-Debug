// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FCBB50;
struct Object_144FCBB50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0

// 0x0000000144FCBB50
void* sub_0000000144FCBB50(Object_144FCBB50* pArg1, void** pArg2)
{
    return sub_00000001403BD1A0(&pArg1->n10, *pArg2);
}
