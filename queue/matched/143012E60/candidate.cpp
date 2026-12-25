// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143012E60;
struct Object_143012E60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000140FE8130(void*, void*, void*);   // 0x0000000140FE8130
// iblis: differs its result is used here
void* sub_00000001430171F0(void*);   // 0x00000001430171F0

// 0x0000000143012E60
void* sub_0000000143012E60(Object_143012E60* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014060AE50(pArg4);
    void* pLocal2 = sub_000000014052E040(pArg3);
    sub_0000000140FE8130(pArg1, pLocal2, pLocal1);
    pArg1->p08 = *(void**)sub_00000001430171F0(pArg2);
    return pArg1;
}
