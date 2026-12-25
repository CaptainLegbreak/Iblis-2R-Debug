// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E03B80;
struct Object_140E03B80
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
};

void* sub_0000000140618EF0(void*);   // 0x0000000140618EF0

// 0x0000000140E03B80
int sub_0000000140E03B80(void* pArg1)
{
    Object_140E03B80* pLocal1 = (Object_140E03B80*)sub_0000000140618EF0(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->n6C;
}
