// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14117ECD0;
struct Object_14117ECD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000145E7FC00[];   // 0x0000000145E7FC00
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_000000014105A750(void*);   // 0x000000014105A750
void* sub_00000001412C0B40(void*, unsigned char, void*);   // 0x00000001412C0B40

// 0x000000014117ECD0
void* sub_000000014117ECD0(Object_14117ECD0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145E7FC00;
    void* pLocal1 = sub_0000000140335550((void*)392, &pArg1->n10);
    void* pLocal2 = *(void**)sub_0000000140472B30(pArg3);
    unsigned char nLocal3 = *(unsigned char*)sub_000000014105A750(pArg2);
    unsigned char nLocal4 = nLocal3;
    sub_00000001412C0B40(pLocal1, nLocal4, pLocal2);
    return pArg1;
}
