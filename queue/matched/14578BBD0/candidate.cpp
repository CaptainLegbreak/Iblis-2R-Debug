// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578BBD0;
struct Object_14578BBD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149498010[];   // 0x0000000149498010
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145A1BFC0(void*);   // 0x0000000145A1BFC0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014578BBD0
void* sub_000000014578BBD0(Object_14578BBD0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149498010;
    void* pLocal1 = sub_0000000140335550((void*)280, &pArg1->n10);
    sub_0000000145A1BFC0(pLocal1);
    return pArg1;
}
