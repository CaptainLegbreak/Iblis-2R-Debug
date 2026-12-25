// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC3CB0;
struct Object_142CC3CB0
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90

// 0x0000000142CC3CB0
void* sub_0000000142CC3CB0(Object_142CC3CB0* pArg1)
{
    return *(void**)sub_0000000142CC8F90(&pArg1->nC8);
}
