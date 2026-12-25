// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C4CCA0;
struct Object_140C4CCA0
{
    char _unk0x00[0x20];
};

void* sub_0000000140C4F400(void*);   // 0x0000000140C4F400

// 0x0000000140C4CCA0
void* sub_0000000140C4CCA0(Object_140C4CCA0* pArg1, void* pArg2)
{
    *pArg1 = *(Object_140C4CCA0*)sub_0000000140C4F400(pArg2);
    return pArg1;
}
