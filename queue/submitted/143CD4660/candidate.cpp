// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD4660;
struct Object_143CD4660_1;
struct Object_143CD4660_2;
struct Object_143CD4660_1
{
    char _unk0x00[0x10];
};
struct Object_143CD4660_2
{
    Object_143CD4660_1 t00;                 // 0x00
};
struct Object_143CD4660
{
    Object_143CD4660_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* sub_0000000143CCE190(void*, void*, void*, void*, void*, void*);   // 0x0000000143CCE190
void* sub_0000000143CD2F20(void*);   // 0x0000000143CD2F20
void* sub_0000000143CD2F80(void*);   // 0x0000000143CD2F80
void* sub_0000000143CD2FA0(void*);   // 0x0000000143CD2FA0

// 0x0000000143CD4660
void* sub_0000000143CD4660(Object_143CD4660* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    pArg1->t00 = ((Object_143CD4660_2*)sub_0000000143CD2F80(pArg2))->t00;
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_000000014060AE50(pArg7);
    void* pLocal3 = sub_000000014052E040(pArg6);
    void* pLocal4 = sub_000000014074B3C0(pArg5);
    void* pLocal5 = sub_0000000143CD2F20(pArg4);
    void* pLocal6 = sub_0000000143CD2FA0(pArg3);
    sub_0000000143CCE190(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
