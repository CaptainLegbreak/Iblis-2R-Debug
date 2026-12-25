// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345B400;
struct Object_14345B400
{
    char _unk0x00[0x7FFFFFFF];
    unsigned char n7FFFFFFF;                // 0x7FFFFFFF
};

// 0x000000014345B400
void* sub_000000014345B400(Object_14345B400* pArg1)
{
    return (void*)(&pArg1->n7FFFFFFF) > (void*)pArg1 ? &pArg1->n7FFFFFFF : (void*)-1;
}
