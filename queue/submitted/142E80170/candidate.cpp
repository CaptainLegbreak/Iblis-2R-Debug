// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E80170;
struct Object_142E80170_1;
struct Object_142E80170_2;
struct Object_142E80170_2
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                      // 0xD0
};
struct Object_142E80170_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142E80170
{
    Object_142E80170_2* p00;                // 0x00
    void* p08;                              // 0x08
    Object_142E80170_1* p10;                // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

extern char g_0000000149A6A8D8[];   // 0x0000000149A6A8D8
void* sub_0000000142B16680(void*);   // 0x0000000142B16680
void sub_0000000142E7AC30(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142E7AC30
void* sub_0000000142E865D0(void*);   // 0x0000000142E865D0

// 0x0000000142E80170
void sub_0000000142E80170(Object_142E80170* pArg1, ...)
{
    void* pLocal1 = sub_0000000142E865D0(pArg1->p20);
    void* pLocal2 = pArg1->p18;
    void* pLocal3 = sub_0000000142B16680(&pArg1->p10->n00);
    sub_0000000142E7AC30(g_0000000149A6A8D8, (void*)"Material count-standard material parameters size mismatch!", &pArg1->p00->nC8, &pArg1->p00->nD0, pArg1->p08, &pLocal3, pLocal2, &pLocal1);
}
