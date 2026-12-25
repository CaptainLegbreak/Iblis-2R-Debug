// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14157AF10;
struct Object_14157AF10
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* sub_00000001415729C0(void*, void*, void*, void*);   // 0x00000001415729C0
void* sub_0000000141573810(void*, void*);   // 0x0000000141573810
void* sub_000000014157CA70(void*);   // 0x000000014157CA70
void* sub_000000014157D7D0(void*);   // 0x000000014157D7D0

// 0x000000014157AF10
void* sub_000000014157AF10(Object_14157AF10* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = *(void**)sub_0000000141573810(&pLocal1, pArg2);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_000000014157D7D0(&pArg1->nA0);
    void* pLocal5 = sub_000000014157CA70(&pArg1->nA0);
    void* pLocal6;
    return sub_00000001415729C0(&pLocal6, pLocal5, pLocal4, pLocal3);
}
