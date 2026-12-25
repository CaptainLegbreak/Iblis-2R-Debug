// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC3CE0;
struct Object_142CC3CE0
{
    char _unk0x00[0x818];
    unsigned char n818;                     // 0x818
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90

// 0x0000000142CC3CE0
void* sub_0000000142CC3CE0(Object_142CC3CE0* pArg1)
{
    return *(void**)sub_0000000142CC8F90(&pArg1->n818);
}
