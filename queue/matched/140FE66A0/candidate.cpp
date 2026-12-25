// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE66A0;
struct Object_140FE66A0_1;
struct Object_140FE66A0_2;
struct Object_140FE66A0_1
{
    char _unk0x00[0x10];
};
struct Object_140FE66A0_2
{
    Object_140FE66A0_1 t00;                 // 0x00
};
struct Object_140FE66A0
{
    Object_140FE66A0_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000140FCA780(void*, void*, void*, void*, void*);   // 0x0000000140FCA780
void* sub_0000000140FE3460(void*);   // 0x0000000140FE3460
void* sub_0000000140FE34A0(void*);   // 0x0000000140FE34A0
void* sub_0000000140FE34E0(void*);   // 0x0000000140FE34E0

// 0x0000000140FE66A0
void* sub_0000000140FE66A0(Object_140FE66A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->t00 = ((Object_140FE66A0_2*)sub_0000000140FE34A0(pArg2))->t00;
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000140FE3460(pArg6);
    void* pLocal3 = sub_000000014060AE50(pArg5);
    void* pLocal4 = sub_000000014052E040(pArg4);
    void* pLocal5 = sub_0000000140FE34E0(pArg3);
    sub_0000000140FCA780(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
