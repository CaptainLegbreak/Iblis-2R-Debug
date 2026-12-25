// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14038D9C0)(void*, void*);
struct Object_14038D9C0;
struct Object_14038D9C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352350(void*);   // 0x0000000140352350
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void* sub_000000014038F2A0(void*);   // 0x000000014038F2A0

// 0x000000014038D9C0
void* sub_000000014038D9C0(Object_14038D9C0* pArg1, void* pArg2, void* pArg3)
{
    Fn_14038D9C0 pLocal1 = *(Fn_14038D9C0*)sub_000000014038F2A0(&pArg1->n08);
    int nLocal2;
    void* pLocal3 = &nLocal2;
    void* pLocal4 = sub_0000000140355A00(pLocal3, sub_0000000140352350(pArg3));
    pLocal1(pArg2, pLocal4);
    return pArg2;
}
