// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC3350;
struct Object_142CC3350
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90

// 0x0000000142CC3350
void* sub_0000000142CC3350(Object_142CC3350* pArg1)
{
    return *(void**)sub_0000000142CC8F90(&pArg1->n08);
}
