// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145252CC0)(void*, void*, void*, void*);
struct Object_145252CC0;
struct Object_145252CC0_1;
struct Object_145252CC0_2;
struct Object_145252CC0_2
{
    void* _unk0x00[8];
};
struct Object_145252CC0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_145252CC0
{
    char _unk0x00[0x8];
    Fn_145252CC0 p08;                       // 0x08
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_0000000145250510(void*);   // 0x0000000145250510

// 0x0000000145252CC0
float sub_0000000145252CC0(Object_145252CC0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145252CC0** pLocal1 = (Object_145252CC0**)sub_0000000145250510(&pArg1->n00);
    Fn_145252CC0 pLocal2 = (*pLocal1)->p08;
    Object_145252CC0_2 tLocal3;
    Object_145252CC0_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000145157200(pLocal4, pArg2);
    pLocal2(pLocal1, pLocal5, pArg3, pArg4);
    return sub_0000000145157E50(pArg2);
}
