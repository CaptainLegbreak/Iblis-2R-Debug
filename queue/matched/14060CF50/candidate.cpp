// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14060CF50)(int, int);
struct Object_14060CF50;
struct Object_14060CF50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140570B10(void*);   // 0x0000000140570B10
void* sub_000000014060A600(void*);   // 0x000000014060A600
void* sub_000000014060D160(void*);   // 0x000000014060D160

// 0x000000014060CF50
void sub_000000014060CF50(Object_14060CF50* pArg1, void* pArg2, void* pArg3)
{
    Fn_14060CF50 pLocal1 = *(Fn_14060CF50*)sub_000000014060D160(&pArg1->n08);
    int nLocal2 = *(int*)sub_000000014060A600(pArg3);
    int nLocal3 = *(int*)sub_0000000140570B10(pArg2);
    pLocal1(nLocal3, nLocal2);
}
