// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD4870;
struct Object_143CD4870_1;
struct Object_143CD4870_2;
struct Object_143CD4870_1
{
    char _unk0x00[0x10];
};
struct Object_143CD4870_2
{
    Object_143CD4870_1 t00;                 // 0x00
};
struct Object_143CD4870
{
    Object_143CD4870_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000143CCE100(void*, void*, void*, void*);   // 0x0000000143CCE100
void* sub_0000000143CD2F90(void*);   // 0x0000000143CD2F90
void* sub_0000000143CD2FA0(void*);   // 0x0000000143CD2FA0

// 0x0000000143CD4870
void* sub_0000000143CD4870(Object_143CD4870* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->t00 = ((Object_143CD4870_2*)sub_0000000143CD2F90(pArg2))->t00;
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_000000014052E040(pArg5);
    void* pLocal3 = sub_0000000140600B90(pArg4);
    void* pLocal4 = sub_0000000143CD2FA0(pArg3);
    sub_0000000143CCE100(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
