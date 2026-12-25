// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC3060;
struct Object_142CC3060
{
    char _unk0x00[0xBC0];
    unsigned char nBC0;                     // 0xBC0
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90

// 0x0000000142CC3060
void* sub_0000000142CC3060(Object_142CC3060* pArg1)
{
    return *(void**)sub_0000000142CC8F90(&pArg1->nBC0);
}
