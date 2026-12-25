// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140675F40;
struct Object_140675F40
{
    char _unk0x00[0x8];
};

void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0

// 0x0000000140675F40
void* sub_0000000140675F40(Object_140675F40* pArg1, Object_140675F40* pArg2)
{
    sub_0000000140675ED0(pArg1, pArg2);
    *pArg1 = *pArg2;
    return pArg1;
}
