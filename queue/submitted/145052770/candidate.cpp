// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145052770)(void*, void*, void*);
struct Object_145052770;
struct Object_145052770_1;
struct Object_145052770_1
{
    void* _unk0x00[3];
};
struct Object_145052770
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001404C7130(void*);   // 0x00000001404C7130
void* sub_0000000144FEF200(void*);   // 0x0000000144FEF200
void* sub_0000000144FEFA70(void*);   // 0x0000000144FEFA70
void* sub_00000001450074B0(void*, void*);   // 0x00000001450074B0
void* sub_0000000145052B70(void*);   // 0x0000000145052B70

// 0x0000000145052770
void sub_0000000145052770(Object_145052770* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Fn_145052770 pLocal1 = *(Fn_145052770*)sub_0000000145052B70(&pArg1->n08);
    Object_145052770_1 tLocal2;
    Object_145052770_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_00000001450074B0(pLocal3, sub_0000000144FEFA70(pArg4));
    void* pLocal5 = *(void**)sub_00000001404C7130(pArg3);
    void* pLocal6 = *(void**)sub_0000000144FEF200(pArg2);
    pLocal1(pLocal6, pLocal5, pLocal4);
}
