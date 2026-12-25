// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14518A190;
struct Object_14518A190
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149395440[];   // 0x0000000149395440
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_000000014518DEF0(void*);   // 0x000000014518DEF0
void* sub_000000014518DF00(void*);   // 0x000000014518DF00
void* sub_000000014518DF10(void*);   // 0x000000014518DF10
void* sub_000000014518DF20(void*);   // 0x000000014518DF20
void sub_00000001452FB730(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001452FB730

// 0x000000014518A190
void* sub_000000014518A190(Object_14518A190* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149395440;
    void* pLocal1 = sub_0000000140335550((void*)216, &pArg1->n10);
    void* pLocal2 = sub_0000000140381610(pArg8);
    void* pLocal3 = sub_000000014518DF10(pArg7);
    void* pLocal4 = sub_000000014518DF00(pArg6);
    void* pLocal5 = sub_000000014518DEF0(pArg5);
    void* pLocal6 = sub_00000001403BE2C0(pArg4);
    void* pLocal7 = sub_00000001403BE2C0(pArg3);
    void* pLocal8 = sub_000000014518DF20(pArg2);
    sub_00000001452FB730(pLocal1, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
