// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306A900;
struct Object_14306A900
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000147C775A8[];   // 0x0000000147C775A8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000142B6C010(void*);   // 0x0000000142B6C010
void* sub_000000014306CF50(void*, void*, void*);   // 0x000000014306CF50
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014306A900
void* sub_000000014306A900(Object_14306A900* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000147C775A8;
    void* pLocal1 = sub_0000000140335550((void*)144, &pArg1->n10);
    void* pLocal2 = sub_0000000142B6C010(pArg3);
    void* pLocal3 = *(void**)sub_0000000140472B30(pArg2);
    sub_000000014306CF50(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
