// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA8C30;
struct Object_142DA8C30_1;
struct Object_142DA8C30_2;
struct Object_142DA8C30_2
{
    char _unk0x00[0x20];
};
struct Object_142DA8C30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_142DA8C30
{
    void* p00;                              // 0x00
    Object_142DA8C30_2 t08;                 // 0x08
};

void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000142DCFC00(void*);   // 0x0000000142DCFC00

// 0x0000000142DA8C30
void* sub_0000000142DA8C30(Object_142DA8C30* pArg1, Object_142DA8C30_1* pArg2)
{
    pArg1->p00 = *(void**)sub_0000000140472B30(&pArg2->n00);
    pArg1->t08 = *(Object_142DA8C30_2*)sub_0000000142DCFC00(&pArg2->n08);
    return pArg1;
}
