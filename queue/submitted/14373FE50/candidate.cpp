// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373FE50;
struct Object_14373FE50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014373FED0(void*, void*, void*);   // 0x000000014373FED0

// 0x000000014373FE50
void* sub_000000014373FE50(Object_14373FE50* pArg1, void* pArg2, void* pArg3)
{
    return sub_000000014373FED0(&pArg1->n08, pArg2, pArg3);
}
