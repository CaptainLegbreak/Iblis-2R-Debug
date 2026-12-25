// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D821C0;
struct Object_142D821C0_1;
struct Object_142D821C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_142D821C0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000142D8A420(void*);   // 0x0000000142D8A420
void* sub_0000000142D8DEC0(void*, void*);   // 0x0000000142D8DEC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D821C0
void* sub_0000000142D821C0(Object_142D821C0* pArg1, Object_142D821C0_1* pArg2)
{
    Object_142D821C0* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140472B30(&pArg2->n00);
    sub_0000000140354F20(pLocal1, pLocal4, pLocal3);
    void* pLocal5 = &pArg1->nB8;
    sub_0000000142D8DEC0(pLocal5, sub_0000000142D8A420(&pArg2->n08));
    return pArg1;
}
