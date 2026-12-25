// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E70C40;
struct Object_142E70C40_1;
struct Object_142E70C40_2;
struct Object_142E70C40_3;
struct Object_142E70C40_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_142E70C40_2
{
    void* _unk0x00[2];
};
struct Object_142E70C40_1
{
    void* _unk0x00[6];
};
struct Object_142E70C40
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_000000014101F830(void*);   // 0x000000014101F830
void* sub_0000000141024630(void*);   // 0x0000000141024630
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
void* sub_0000000142E71CF0(void*, void*);   // 0x0000000142E71CF0
void* sub_0000000142E72630(void*, void*, void*);   // 0x0000000142E72630
void sub_000000014327CB00(void*, void*, void*, int, int, int, void*);   // 0x000000014327CB00

// 0x0000000142E70C40
void sub_0000000142E70C40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    void* pLocal1 = *sub_0000000142E707A0((void**)sub_000000014101F830(pArg2));
    void* pLocal2 = &((Object_142E70C40*)sub_000000014101F830(pArg2))->n80;
    Object_142E70C40_1 tLocal3;
    Object_142E70C40_1* pLocal4 = &tLocal3;
    Object_142E70C40_2 tLocal5;
    void* pLocal6 = sub_0000000142E71CF0(pLocal4, sub_0000000142E72630(&tLocal5, &pArg4, &nArg6));
    int nLocal7 = nArg6;
    void* pLocal8 = pArg3;
    Object_142E70C40_3* pLocal9 = (Object_142E70C40_3*)sub_0000000141024630(pLocal1);
    sub_000000014327CB00(pLocal2, pLocal9 ? &pLocal9->n20 : nullptr, pLocal8, nArg5, nLocal7, 1, pLocal6);
}
