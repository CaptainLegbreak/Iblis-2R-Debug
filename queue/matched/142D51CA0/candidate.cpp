// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D51CA0;
struct Object_142D51CA0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90

// 0x0000000142D51CA0
void* sub_0000000142D51CA0(Object_142D51CA0* pArg1)
{
    return *(void**)sub_0000000142CC8F90(&pArg1->n48);
}
