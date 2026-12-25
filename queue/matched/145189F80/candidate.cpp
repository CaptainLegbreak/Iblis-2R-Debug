// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145189F80;
struct Object_145189F80
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149395490[];   // 0x0000000149395490
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_000000014518DF20(void*);   // 0x000000014518DF20
void* sub_00000001451921F0(void*, void*, void*, void*);   // 0x00000001451921F0

// 0x0000000145189F80
void* sub_0000000145189F80(Object_145189F80* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149395490;
    void* pLocal1 = sub_0000000140335550((void*)96, &pArg1->n10);
    void* pLocal2 = sub_00000001403BE2C0(pArg4);
    void* pLocal3 = sub_00000001403BE2C0(pArg3);
    void* pLocal4 = sub_000000014518DF20(pArg2);
    sub_00000001451921F0(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
