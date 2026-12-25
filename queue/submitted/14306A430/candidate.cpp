// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306A430;
struct Object_14306A430
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000147C77558[];   // 0x0000000147C77558
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_000000014306CC60(void*, void*, void*);   // 0x000000014306CC60

// 0x000000014306A430
void* sub_000000014306A430(Object_14306A430* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000147C77558;
    void* pLocal1 = sub_0000000140335550((void*)64, &pArg1->n10);
    void* pLocal2 = sub_00000001405038E0(pArg3);
    void* pLocal3 = *(void**)sub_0000000140472B30(pArg2);
    sub_000000014306CC60(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
