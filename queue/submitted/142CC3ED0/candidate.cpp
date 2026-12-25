// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC3ED0;
struct Object_142CC3ED0
{
    char _unk0x00[0x4D8];
    unsigned char n4D8;                     // 0x4D8
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90

// 0x0000000142CC3ED0
void* sub_0000000142CC3ED0(Object_142CC3ED0* pArg1)
{
    return *(void**)sub_0000000142CC8F90(&pArg1->n4D8);
}
