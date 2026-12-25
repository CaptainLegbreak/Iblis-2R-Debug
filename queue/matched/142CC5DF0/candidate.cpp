// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC5DF0;
struct Object_142CC5DF0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void* sub_0000000142C308E0(void*, void*, void*, void*);   // 0x0000000142C308E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142CC5DF0
void* sub_0000000142CC5DF0(Object_142CC5DF0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nD0;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 1;
    sub_0000000142C308E0(pLocal1, &nLocal3, &nLocal2, pArg2);
    return pArg1;
}
