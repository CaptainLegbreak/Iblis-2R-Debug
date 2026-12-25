// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143D3D0;
struct Object_14143D3D0_1;
struct Object_14143D3D0_2;
struct Object_14143D3D0_1
{
    char _unk0x00[0x8];
};
struct Object_14143D3D0_2
{
    Object_14143D3D0_1 t00;                 // 0x00
};
struct Object_14143D3D0
{
    Object_14143D3D0_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_0000000141082590(void*, void*, void*);   // 0x0000000141082590
// iblis: differs its result is used here
void* sub_000000014108BD50(void*);   // 0x000000014108BD50
void* sub_000000014143CBB0(void*);   // 0x000000014143CBB0

// 0x000000014143D3D0
void* sub_000000014143D3D0(Object_14143D3D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->t00 = ((Object_14143D3D0_2*)sub_000000014143CBB0(pArg2))->t00;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_000000014108BD50(pArg4);
    void* pLocal3 = sub_000000014052E040(pArg3);
    sub_0000000141082590(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
