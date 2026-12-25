// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E28D0;
struct Object_1431E28D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void* sub_0000000141974FF0();   // 0x0000000141974FF0
void* sub_00000001431E4B60(void*);   // 0x00000001431E4B60
void sub_00000001431E5650(void*, void*);   // 0x00000001431E5650

// 0x00000001431E28D0
void sub_00000001431E28D0(Object_1431E28D0* pArg1)
{
    long long nLocal1 = (long long)sub_00000001431E4B60(sub_0000000141974FF0());
    void* pLocal2 = &pArg1->n20;
    sub_00000001431E5650(pLocal2, (void*)(nLocal1 << 1));
    void* pLocal3 = &pArg1->n08;
    sub_00000001431E5650(pLocal3, (void*)(nLocal1 << 1));
}
