// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14044A280)(int);
struct Object_14044A280;
struct Object_14044A280
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352160(void*);   // 0x0000000140352160
void* sub_000000014044D590(void*);   // 0x000000014044D590

// 0x000000014044A280
void sub_000000014044A280(Object_14044A280* pArg1, void* pArg2)
{
    Fn_14044A280 pLocal1 = *(Fn_14044A280*)sub_000000014044D590(&pArg1->n08);
    int nLocal2 = *(int*)sub_0000000140352160(pArg2);
    pLocal1(nLocal2);
}
