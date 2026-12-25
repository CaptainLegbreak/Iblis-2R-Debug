// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A95A0;
struct Object_1403A95A0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403A64E0(void*, void*, void*);   // 0x00000001403A64E0

// 0x00000001403A95A0
void* sub_00000001403A95A0(Object_1403A95A0* pArg1, void* pArg2)
{
    return sub_00000001403A64E0(&pArg1->n00, (void*)8, pArg2);
}
