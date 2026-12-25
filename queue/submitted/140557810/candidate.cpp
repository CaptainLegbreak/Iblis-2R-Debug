// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140557810;
struct Object_140557810
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000140485580(void*);   // 0x0000000140485580
void* sub_000000014055BBD0(void*);   // 0x000000014055BBD0
void* sub_000000014055D260(void*, void*);   // 0x000000014055D260

// 0x0000000140557810
void* sub_0000000140557810(Object_140557810* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014055D260(pArg1, sub_000000014055BBD0(pArg3));
    pArg1->p08 = sub_0000000140485580(pArg2);
    return pArg1;
}
