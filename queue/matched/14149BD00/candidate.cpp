// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14149BD00)(void*, int);
struct Object_14149BD00;
struct Object_14149BD00_1;
struct Object_14149BD00_1
{
    void* _unk0x00[2];
};
struct Object_14149BD00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001410629A0(void*, void*);   // 0x00000001410629A0
void* sub_00000001410E20F0(void*);   // 0x00000001410E20F0
void* sub_000000014149A520(void*);   // 0x000000014149A520
void* sub_000000014149C0D0(void*);   // 0x000000014149C0D0

// 0x000000014149BD00
void sub_000000014149BD00(Object_14149BD00* pArg1, void* pArg2, void* pArg3)
{
    Fn_14149BD00 pLocal1 = *(Fn_14149BD00*)sub_000000014149C0D0(&pArg1->n08);
    int nLocal2 = *(int*)sub_00000001410E20F0(pArg3);
    Object_14149BD00_1 tLocal3;
    Object_14149BD00_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_00000001410629A0(pLocal4, sub_000000014149A520(pArg2));
    pLocal1(pLocal5, nLocal2);
}
