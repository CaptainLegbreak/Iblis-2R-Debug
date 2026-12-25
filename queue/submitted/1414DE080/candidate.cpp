// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414DE080;
struct Object_1414DE080
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001414DE200(void*, void*);   // 0x00000001414DE200

// 0x00000001414DE080
void* sub_00000001414DE080(Object_1414DE080* pArg1, void* pArg2)
{
    return sub_00000001414DE200(&pArg1->n08, pArg2);
}
