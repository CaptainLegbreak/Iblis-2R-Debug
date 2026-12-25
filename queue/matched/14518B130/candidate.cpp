// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140345250;
struct Object_14518B130;
struct Object_14518B130
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149395530[];   // 0x0000000149395530
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void sub_0000000145184690(void*, void*);   // 0x0000000145184690

// 0x000000014518B130
void* sub_000000014518B130(Object_14518B130* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000149395530;
    void* pLocal1 = sub_0000000140335550((void*)256, &pArg1->n10);
    void* pLocal2 = sub_00000001403BE2C0(pArg2);
    sub_0000000145184690(pLocal1, pLocal2);
    return pArg1;
}
