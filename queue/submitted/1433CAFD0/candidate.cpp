// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433CAFD0;
struct Object_1433CAFD0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0

// 0x00000001433CAFD0
void* sub_00000001433CAFD0(Object_1433CAFD0* pArg1, void* pArg2)
{
    return pArg1 ? sub_00000001433C9BF0(pArg1->n08, pArg2) : pArg2;
}
