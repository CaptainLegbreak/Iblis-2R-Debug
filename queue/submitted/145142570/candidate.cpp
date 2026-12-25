// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145142570;
struct Object_145142570
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149391028[];   // 0x0000000149391028
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000145140690(void*, void*, void*, void*);   // 0x0000000145140690
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001451450F0(void*);   // 0x00000001451450F0
void* sub_0000000145145110(void*);   // 0x0000000145145110

// 0x0000000145142570
void* sub_0000000145142570(Object_145142570* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149391028;
    void* pLocal1 = sub_0000000140335550((void*)680, &pArg1->n10);
    void* pLocal2 = sub_0000000145145110(pArg4);
    void* pLocal3 = sub_00000001403BE2C0(pArg3);
    void* pLocal4 = sub_00000001451450F0(pArg2);
    sub_0000000145140690(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
